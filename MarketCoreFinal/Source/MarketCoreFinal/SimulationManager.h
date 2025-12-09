#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "SharedVariables.h"
#include "MatchingEngine.h"
#include "SimulationManager.generated.h"

UCLASS()
class MARKETCOREFINAL_API ASimulationManager : public AActor
{
	GENERATED_BODY()
	
public:
	// Sets default values for this actor's properties
	ASimulationManager();
	virtual void BeginPlay() override;
	virtual void Tick(float DeltaTime) override;

	UFUNCTION(BlueprintCallable, Category = "Trading")
	void PlayerPlaceMarketOrder(int32 StockIndex, bool bIsBuy, int32 Quantity);

	UFUNCTION(BlueprintCallable, Category = "Trading")
	void PlayerPlaceLimitOrder(int32 StockIndex, bool bIsBuy, float LimitPrice, int32 Quantity);

protected:
	//List of stocks in the sim
	UPROPERTY(EditAnywhere, BlueprintReadOnly)
	TArray<FStockState> Stocks;

	//Currrent SIMULATION tick
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly)
	int32 CurrentTick = 0;

	//Single stock for now
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly)
	FStockState Stock1;

	void stepSimulation();

	UPROPERTY(EditAnywhere, BlueprintReadOnly)
	UMatchingEngine* Engine;

	// All traders in the simulation (including player and market maker)
	UPROPERTY(EditAnywhere, BlueprintReadOnly)
	TArray<FTraderState> Traders;

	// simple IDs to find them quickly
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly)
	int32 PlayerTraderId = 0;

	//Market maker
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly)
	int32 MarketMakerTraderId = 1;

	// Full trade history
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly)
	TArray<FTrade> AllTrades;

	// Set up player and AIs
	void initTraders();

	// Make the market maker quote around current price
	void RunMarketMaker(int32 StockIndex, int32 Tick, TArray<FTrade>& OutTickTrades);

	// Use trades from this tick to update stock prices
	void ApplyTradesToPrices(const TArray<FTrade>& TickTrades);

	// Update trader positions and cash from trades
	void ApplyTradesToTraders(const TArray<FTrade>& TickTrades);

	// Find trader by id (returns pointer inside array or nullptr)
	FTraderState* FindTraderById(int32 TraderId);

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly)
	int32 NextOrderId = 1;
};
