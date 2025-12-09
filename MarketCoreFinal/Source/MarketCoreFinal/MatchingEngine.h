// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "SharedVariables.h"
#include "MatchingEngine.generated.h"
/**
 * 
 */
UCLASS()
class MARKETCOREFINAL_API UMatchingEngine : public UObject
{
	GENERATED_BODY()

public:

	void addLimitOrder(const FOrder& Order, TArray<FTrade>& outTrades, int32 currentTick);
	void addMarketOrder(const FOrder& Order, TArray<FTrade>& outImmediateTrades, int32 currentTick);
	void matchOrders(TArray<FTrade>& outTrades, int32 currentTick);
	void clearOrders();
	bool getBestBid(FOrder& outBestBid) const;
	bool getBestAsk(FOrder& outBestAsk) const;
	void CancelOrdersForTrader(int32 TraderId);

private:

	UPROPERTY()
	TArray<FOrder> buyOrders;

	UPROPERTY()
	TArray<FOrder> sellOrders;

	void sortBids();
	void sortAsks();
};
