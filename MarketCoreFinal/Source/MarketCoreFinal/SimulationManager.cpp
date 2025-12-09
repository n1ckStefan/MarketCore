// Fill out your copyright notice in the Description page of Project Settings.


#include "SimulationManager.h"

// Sets default values
ASimulationManager::ASimulationManager()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void ASimulationManager::BeginPlay()
{
	Super::BeginPlay();
	
	Stock1.stockName = "TechCorp";
	Stock1.stockId = 0;
	Stock1.currentPrice = 100;
	Stocks.Add(Stock1);

	Engine = NewObject<UMatchingEngine>(this);

	initTraders();
}

// Called every frame
void ASimulationManager::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	stepSimulation();
}

void ASimulationManager::stepSimulation()
{
    CurrentTick++;

    
    if (Stocks.Num() == 0 || Engine == nullptr)
    {
        return;
    }

    // trades that happened this tick
    TArray<FTrade> TickTrades;

    RunMarketMaker(0, CurrentTick, TickTrades);

    // random noise trader
    FOrder NoiseOrder;
    NoiseOrder.orderId = 100000 + CurrentTick; 
    NoiseOrder.traderId = 99;                  
    NoiseOrder.stockIndex = 0;
    NoiseOrder.Type = EOrderType::Market;
    NoiseOrder.Quantity = 10;
    NoiseOrder.tickPlaced = CurrentTick;

    // randomly decide to buy or sell
    if (FMath::RandBool())
    {
        NoiseOrder.Side = EOrderSide::Buy;
    }
    else
    {
        NoiseOrder.Side = EOrderSide::Sell;
    }

    //trades executed if order book has liquidity
    Engine->addMarketOrder(NoiseOrder, TickTrades, CurrentTick);

    ApplyTradesToTraders(TickTrades);

    // Price follows where the Market Maker is quoting
    ApplyTradesToPrices(TickTrades);

    AllTrades.Append(TickTrades);

    UE_LOG(LogTemp, Warning, TEXT("Tick %d | Stock0 Price = %.2f | Trades this tick: %d"),
        CurrentTick,
        Stocks[0].currentPrice,
        TickTrades.Num());
}

void ASimulationManager::initTraders()
{
    Traders.Empty();

    // Player  
    FTraderState Player;
    Player.TraderId = 0;
    Player.bIsPlayer = true;
    Player.bIsMarketMaker = false;
    Player.Cash = 100000.f;
    Player.Position = 0;
    Traders.Add(Player);
    PlayerTraderId = Player.TraderId;

    // Market maker
    FTraderState MarketMaker;
    MarketMaker.TraderId = 1;
    MarketMaker.bIsPlayer = false;
    MarketMaker.bIsMarketMaker = true;
    MarketMaker.Cash = 100000.f;
    MarketMaker.Position = 0;
    Traders.Add(MarketMaker);
    MarketMakerTraderId = MarketMaker.TraderId;
}


void ASimulationManager::RunMarketMaker(int32 StockIndex, int32 Tick, TArray<FTrade>& OutTickTrades)
{
    if (!Stocks.IsValidIndex(StockIndex) || Engine == nullptr)
    {
        return;
    }

    FStockState& Stock = Stocks[StockIndex];

    // Find the market maker trader so we can look at his inventory
    FTraderState* MarketMaker = FindTraderById(MarketMakerTraderId);

    // Start from current price as "fair" value
    float FairPrice = Stock.currentPrice;

    // Add a small random step
    // baseVol controls how wild this is
    float RandomStep = FMath::FRandRange(-1.f, 1.f) * Stock.baseVol;
    float MidPrice = FairPrice + RandomStep;

	// Cheapens/Riches the market depending on whether he's respectively long/short
    float InvRatio = 0.f; 

    if (MarketMaker != nullptr)
    {
        float MaxComfortableInventory = 1000.f; 
        InvRatio = (float)MarketMaker->Position / MaxComfortableInventory;
        InvRatio = FMath::Clamp(InvRatio, -1.f, 1.f);

		float InventoryTiltStrength = 0.5f; // ADJUSTABLE PARAMETER
        MidPrice -= InvRatio * InventoryTiltStrength;
    }

    
    MidPrice = FMath::Max(1.f, MidPrice);

   
    Stock.currentPrice = MidPrice;

   
    float Spread = Stock.baseSpread;

    // spread for volatility
    Spread += Stock.baseVol * 0.1f;

    // widen spread when holding a big position
    Spread += FMath::Abs(InvRatio) * 0.2f;

    // make sure spread is not tiny
    Spread = FMath::Max(Spread, 0.01f);

    float BidPrice = MidPrice - Spread * 0.5f;
    float AskPrice = MidPrice + Spread * 0.5f;

    
    
    //    If he's holding a big position, quote smaller size.
    int32 BaseQuoteSize = 20;
    float SizeScale = 1.f - (FMath::Abs(InvRatio) * 0.67f); 
    SizeScale = FMath::Clamp(SizeScale, 0.5f, 1.f);

    int32 QuoteSize = (int32)(BaseQuoteSize * SizeScale);
    QuoteSize = FMath::Max(5, QuoteSize); 

    // Cancel old orders so he doesnt flood the book
    Engine->CancelOrdersForTrader(MarketMakerTraderId);

    
    FOrder BidOrder;
    BidOrder.orderId = Tick * 10 + 1;
    BidOrder.traderId = MarketMakerTraderId;
    BidOrder.stockIndex = StockIndex;
    BidOrder.Side = EOrderSide::Buy;
    BidOrder.Type = EOrderType::Limit;
    BidOrder.Price = BidPrice;
    BidOrder.Quantity = QuoteSize;
    BidOrder.tickPlaced = Tick;

    Engine->addLimitOrder(BidOrder, OutTickTrades, Tick);

    
    FOrder AskOrder;
    AskOrder.orderId = Tick * 10 + 2;
    AskOrder.traderId = MarketMakerTraderId;
    AskOrder.stockIndex = StockIndex;
    AskOrder.Side = EOrderSide::Sell;
    AskOrder.Type = EOrderType::Limit;
    AskOrder.Price = AskPrice;
    AskOrder.Quantity = QuoteSize;
    AskOrder.tickPlaced = Tick;

    Engine->addLimitOrder(AskOrder, OutTickTrades, Tick);
}

void ASimulationManager::ApplyTradesToPrices(const TArray<FTrade>& TickTrades)
{
    // If nothing traded this tick, we don't move the price
    if (TickTrades.Num() == 0)
    {
        return;
    }

    // Take the last trade of the tick as the new price
    const FTrade& LastTrade = TickTrades.Last();
    int32 StockIndex = LastTrade.stockIndex;

    if (!Stocks.IsValidIndex(StockIndex))
    {
        return;
    }

    FStockState& Stock = Stocks[StockIndex];

    Stock.currentPrice = LastTrade.Price;
    Stock.priceHistory.Add(Stock.currentPrice);
}

FTraderState* ASimulationManager::FindTraderById(int32 TraderId)
{
    for (int32 i = 0; i < Traders.Num(); ++i)
    {
        if (Traders[i].TraderId == TraderId)
        {
            return &Traders[i];
        }
    }
    return nullptr;
}

void ASimulationManager::ApplyTradesToTraders(const TArray<FTrade>& TickTrades)
{
    for (const FTrade& Trade : TickTrades)
    {
        FTraderState* Buyer = FindTraderById(Trade.buyTraderId);
        FTraderState* Seller = FindTraderById(Trade.sellTraderId);

        float TradeValue = Trade.Price * (float)Trade.Quantity;

        // Buyer gets +position, -cash
        if (Buyer != nullptr)
        {
            Buyer->Position += Trade.Quantity;
            Buyer->Cash -= TradeValue;
        }

        // Seller gets -position, +cash
        if (Seller != nullptr)
        {
            Seller->Position -= Trade.Quantity;
            Seller->Cash += TradeValue;
        }
    }
}

void ASimulationManager::PlayerPlaceMarketOrder(int32 StockIndex, bool bIsBuy, int32 Quantity)
{
    if (!Stocks.IsValidIndex(StockIndex) || Engine == nullptr)
    {
        UE_LOG(LogTemp, Warning, TEXT("PlayerPlaceMarketOrder: invalid stock or engine not ready"));
        return;
    }

    if (Quantity <= 0)
    {
        UE_LOG(LogTemp, Warning, TEXT("PlayerPlaceMarketOrder: quantity must be > 0"));
        return;
    }

    // Build a simple market order for the player
    FOrder Order;
    Order.orderId = NextOrderId++;
    Order.traderId = PlayerTraderId;
    Order.stockIndex = StockIndex;
    Order.Type = EOrderType::Market;
    Order.Side = bIsBuy ? EOrderSide::Buy : EOrderSide::Sell;
    Order.Quantity = Quantity;
    Order.tickPlaced = CurrentTick;

    // Trades created by this order
    TArray<FTrade> NewTrades;

    Engine->addMarketOrder(Order, NewTrades, CurrentTick);

    // Update positions, cash, and price based on these trades
    ApplyTradesToTraders(NewTrades);
    ApplyTradesToPrices(NewTrades);

    // Store in global history
    AllTrades.Append(NewTrades);

    UE_LOG(LogTemp, Warning, TEXT("Player market order: %s %d @ MKT | Trades: %d"),
        bIsBuy ? TEXT("BUY") : TEXT("SELL"),
        Quantity,
        NewTrades.Num());
}

void ASimulationManager::PlayerPlaceLimitOrder(int32 StockIndex, bool bIsBuy, float LimitPrice, int32 Quantity)
{
    if (!Stocks.IsValidIndex(StockIndex) || Engine == nullptr)
    {
        UE_LOG(LogTemp, Warning, TEXT("PlayerPlaceLimitOrder: invalid stock or engine not ready"));
        return;
    }

    if (Quantity <= 0 || LimitPrice <= 0.f)
    {
        UE_LOG(LogTemp, Warning, TEXT("PlayerPlaceLimitOrder: bad quantity or price"));
        return;
    }

    FOrder Order;
    Order.orderId = NextOrderId++;
    Order.traderId = PlayerTraderId;
    Order.stockIndex = StockIndex;
    Order.Type = EOrderType::Limit;
    Order.Side = bIsBuy ? EOrderSide::Buy : EOrderSide::Sell;
    Order.Price = LimitPrice;
    Order.Quantity = Quantity;
    Order.tickPlaced = CurrentTick;

    TArray<FTrade> NewTrades;

    // This will immediately match against existing orders if possible,
    // and also leave any remaining quantity resting in the book.
    Engine->addLimitOrder(Order, NewTrades, CurrentTick);

    ApplyTradesToTraders(NewTrades);
    ApplyTradesToPrices(NewTrades);
    AllTrades.Append(NewTrades);

    UE_LOG(LogTemp, Warning, TEXT("Player limit order: %s %d @ %.2f | Trades: %d"),
        bIsBuy ? TEXT("BUY") : TEXT("SELL"),
        Quantity,
        LimitPrice,
        NewTrades.Num());
}