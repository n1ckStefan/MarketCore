// Fill out your copyright notice in the Description page of Project Settings.


#include "MatchingEngine.h"
#include "SharedVariables.h"


void UMatchingEngine::sortBids() 
{
	buyOrders.Sort([](const FOrder& A, const FOrder& B)
		{
			if (A.Price != B.Price)
			{
				return A.Price > B.Price; //Higher price first
			}
			return A.tickPlaced < B.tickPlaced; //older first FIFO
		});
}

void UMatchingEngine::sortAsks() 
{
	sellOrders.Sort([](const FOrder& A, const FOrder& B)
		{
			if (A.Price != B.Price)
			{
				return A.Price < B.Price; //Lower price first
			}
			return A.tickPlaced < B.tickPlaced; //oler first FIFO
		});
}

void UMatchingEngine::addLimitOrder(const FOrder& Order, TArray<FTrade>& outTrades, int32 currentTick)
{
	if (Order.Side == EOrderSide::Buy)
	{
		buyOrders.Add(Order);
		sortBids();
	}
	else
	{
		sellOrders.Add(Order);
		sortAsks();
	}

	matchOrders(outTrades,currentTick);
}

void UMatchingEngine::addMarketOrder(const FOrder& Order, TArray<FTrade>& OutTrades, int32 CurrentTick)
{
	int32 RemainingQty = Order.Quantity;

	if (Order.Side == EOrderSide::Buy)
	{
		// Buy at market from sell orders
		while (RemainingQty > 0 && sellOrders.Num() > 0)
		{
			FOrder& BestAsk = sellOrders[0];

			int32 TradeQty = FMath::Min(RemainingQty, BestAsk.Quantity);
			float TradePrice = BestAsk.Price;

			FTrade Trade;
			Trade.tradeId = OutTrades.Num();
			Trade.stockIndex = Order.stockIndex;
			Trade.buyTraderId = Order.traderId;
			Trade.sellTraderId = BestAsk.traderId;
			Trade.Price = TradePrice;
			Trade.Quantity = TradeQty;
			Trade.tickExecuted = CurrentTick;
			Trade.buyOrderId = Order.orderId;
			Trade.sellOrderId = BestAsk.orderId;

			OutTrades.Add(Trade);

			RemainingQty -= TradeQty;
			BestAsk.Quantity -= TradeQty;

			if (BestAsk.Quantity <= 0)
			{
				sellOrders.RemoveAt(0);
			}
		}
	}
	else // market sell
	{
		while (RemainingQty > 0 && buyOrders.Num() > 0)
		{
			FOrder& BestBid = buyOrders[0];

			int32 TradeQty = FMath::Min(RemainingQty, BestBid.Quantity);
			float TradePrice = BestBid.Price;

			FTrade Trade;
			Trade.tradeId = OutTrades.Num();
			Trade.stockIndex = Order.stockIndex;
			Trade.buyTraderId = BestBid.traderId;
			Trade.sellTraderId = Order.traderId;
			Trade.Price = TradePrice;
			Trade.Quantity = TradeQty;
			Trade.tickExecuted = CurrentTick;
			Trade.buyOrderId = BestBid.orderId;
			Trade.sellOrderId = Order.orderId;

			OutTrades.Add(Trade);

			RemainingQty -= TradeQty;
			BestBid.Quantity -= TradeQty;

			if (BestBid.Quantity <= 0)
			{
				buyOrders.RemoveAt(0);
			}
		}
	}
}

void UMatchingEngine::matchOrders(TArray<FTrade>& outTrades, int32 currentTick) 
{
	while (buyOrders.Num() > 0 && sellOrders.Num() > 0) 
	{
		FOrder& bestBid = buyOrders[0];
		FOrder& bestAsk = sellOrders[0];

		if (bestBid.Price < bestAsk.Price) 
		{
			//Matching impossible
			break;
		}

		//Match available: execute a trade
		int32 tradeQty = FMath::Min(bestBid.Quantity, bestAsk.Quantity);
		float tradePrice = bestAsk.Price; 

		FTrade Trade;
		Trade.tradeId = outTrades.Num();
		Trade.stockIndex = bestBid.stockIndex;
		Trade.buyTraderId = bestBid.traderId;
		Trade.sellTraderId = bestAsk.traderId;
		Trade.Price = tradePrice;
		Trade.Quantity = tradeQty;
		Trade.tickExecuted = currentTick;
		Trade.buyOrderId = bestBid.orderId;
		Trade.sellOrderId = bestAsk.orderId;
		outTrades.Add(Trade);

		//Reduce quantities
		bestBid.Quantity -= tradeQty;
		bestAsk.Quantity -= tradeQty;

		//Remove filled orders
		if(bestBid.Quantity <= 0)
		{
			buyOrders.RemoveAt(0);
		}

		if(bestAsk.Quantity <= 0)
		{
			sellOrders.RemoveAt(0);
		}
	}
}

void UMatchingEngine::clearOrders()
{
	buyOrders.Empty();
	sellOrders.Empty();
}

bool UMatchingEngine::getBestBid(FOrder& outBestBid) const
{
	// no buy orders returns false
	if (buyOrders.Num() == 0)
	{
		return false;
	}

	// orders are already sorted so the best bid is at index 0
	outBestBid = buyOrders[0];
	return true;
}

bool UMatchingEngine::getBestAsk(FOrder& outBestAsk) const
{
	// If there are no sell orders return false
	if (sellOrders.Num() == 0)
	{
		return false;
	}

	// Orders are already sorted so the best ask is at index 0
	outBestAsk = sellOrders[0];
	return true;
}

void UMatchingEngine::CancelOrdersForTrader(int32 TraderId)
{
	// Go backwards so RemoveAt doesn't mess up indices
	for (int32 i = buyOrders.Num() - 1; i >= 0; --i)
	{
		if (buyOrders[i].traderId == TraderId)
		{
			buyOrders.RemoveAt(i);
		}
	}

	for (int32 i = sellOrders.Num() - 1; i >= 0; --i)
	{
		if (sellOrders[i].traderId == TraderId)
		{
			sellOrders.RemoveAt(i);
		}
	}
}
