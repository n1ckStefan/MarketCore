#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "SharedVariables.generated.h"


UENUM(BlueprintType)
enum class EOrderSide : uint8
{
    Buy,
    Sell
};

UENUM(BlueprintType)
enum class EOrderType : uint8
{
    Limit,
    Market
};

USTRUCT(BlueprintType)
struct FOrder
{
    GENERATED_BODY();

    UPROPERTY() int32 orderId = -1;
    UPROPERTY() int32 traderId = -1;   // AI or player ID
    UPROPERTY() int32 stockIndex = 0;
    UPROPERTY() EOrderSide Side = EOrderSide::Buy;
    UPROPERTY() EOrderType Type = EOrderType::Limit;
    UPROPERTY() float Price = 0.0f; // used for limit orders
    UPROPERTY() int32 Quantity = 0;
    UPROPERTY() int32 tickPlaced = 0;
};

USTRUCT(BlueprintType)
struct FTrade
{
    GENERATED_BODY();

    UPROPERTY() int32 tradeId = -1;
    UPROPERTY() int32 stockIndex = 0;
    UPROPERTY() int32 buyTraderId = -1;
    UPROPERTY() int32 sellTraderId = -1;
    UPROPERTY() float Price = 0.0f;
    UPROPERTY() int32 Quantity = 0;
    UPROPERTY() int32 tickExecuted = 0;
    UPROPERTY() int32 buyOrderId = -1;
    UPROPERTY() int32 sellOrderId = -1;
};

USTRUCT(BlueprintType)
struct FNewsState
{
    GENERATED_BODY();

    UPROPERTY() float Sentiment = 0.0f; // -1 = bearish | +1 = bullish
    UPROPERTY() float volBoost = 0.0f; // 0 = normal, >0 = extra volatility
    UPROPERTY() int32 ticksRemaining = 0;    // how long news shock lasts
};

USTRUCT(BlueprintType)
struct FCandle
{
    GENERATED_BODY();

    UPROPERTY() float Open = 0.0f;
    UPROPERTY() float High = 0.0f;
    UPROPERTY() float Low = 0.0f;
    UPROPERTY() float Close = 0.0f;
};

USTRUCT(BlueprintType)
struct FStockState
{
    GENERATED_BODY();

    UPROPERTY() int32 stockId = 0;
    UPROPERTY() FString stockName;
    UPROPERTY() float currentPrice = 0.f;
    UPROPERTY() TArray<float> priceHistory;
    UPROPERTY() TArray<FCandle> Candles;
    UPROPERTY() FNewsState News;
    // Base bid ask spread of the stock
    UPROPERTY() float baseSpread = 0.1f; 
    // Base volatility of the stock
    UPROPERTY() float baseVol = 0.2f; 
    // Overriden when news are active, negative = news push price down, positive = news push price up
    UPROPERTY() float sentimentSensitivity = 0.0f; 
    UPROPERTY() float volBoostSensitivity = 1.0f;
};


USTRUCT(BlueprintType)
struct FTraderState
{
    GENERATED_BODY()

  
    UPROPERTY(EditAnywhere, BlueprintReadWrite)   // Unique ID for the trader (player or AI)
    int32 TraderId = -1;

    // True if this is the human player
    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    bool bIsPlayer = false;

    // True if this trader is a market maker
    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    bool bIsMarketMaker = false;

    // simple cash balance
    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    float Cash = 100000.f;

    // position in this one stock (for now)
    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    int32 Position = 0;
};