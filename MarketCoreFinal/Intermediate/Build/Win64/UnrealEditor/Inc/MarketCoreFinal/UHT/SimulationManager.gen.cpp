// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MarketCoreFinal/SimulationManager.h"
#include "MarketCoreFinal/SharedVariables.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeSimulationManager() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AActor();
MARKETCOREFINAL_API UClass* Z_Construct_UClass_ASimulationManager();
MARKETCOREFINAL_API UClass* Z_Construct_UClass_ASimulationManager_NoRegister();
MARKETCOREFINAL_API UClass* Z_Construct_UClass_UMatchingEngine_NoRegister();
MARKETCOREFINAL_API UScriptStruct* Z_Construct_UScriptStruct_FStockState();
MARKETCOREFINAL_API UScriptStruct* Z_Construct_UScriptStruct_FTrade();
MARKETCOREFINAL_API UScriptStruct* Z_Construct_UScriptStruct_FTraderState();
UPackage* Z_Construct_UPackage__Script_MarketCoreFinal();
// End Cross Module References

// Begin Class ASimulationManager Function PlayerPlaceLimitOrder
struct Z_Construct_UFunction_ASimulationManager_PlayerPlaceLimitOrder_Statics
{
	struct SimulationManager_eventPlayerPlaceLimitOrder_Parms
	{
		int32 StockIndex;
		bool bIsBuy;
		float LimitPrice;
		int32 Quantity;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Trading" },
		{ "ModuleRelativePath", "SimulationManager.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_StockIndex;
	static void NewProp_bIsBuy_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsBuy;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_LimitPrice;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Quantity;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ASimulationManager_PlayerPlaceLimitOrder_Statics::NewProp_StockIndex = { "StockIndex", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimulationManager_eventPlayerPlaceLimitOrder_Parms, StockIndex), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimulationManager_PlayerPlaceLimitOrder_Statics::NewProp_bIsBuy_SetBit(void* Obj)
{
	((SimulationManager_eventPlayerPlaceLimitOrder_Parms*)Obj)->bIsBuy = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimulationManager_PlayerPlaceLimitOrder_Statics::NewProp_bIsBuy = { "bIsBuy", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimulationManager_eventPlayerPlaceLimitOrder_Parms), &Z_Construct_UFunction_ASimulationManager_PlayerPlaceLimitOrder_Statics::NewProp_bIsBuy_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_ASimulationManager_PlayerPlaceLimitOrder_Statics::NewProp_LimitPrice = { "LimitPrice", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimulationManager_eventPlayerPlaceLimitOrder_Parms, LimitPrice), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ASimulationManager_PlayerPlaceLimitOrder_Statics::NewProp_Quantity = { "Quantity", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimulationManager_eventPlayerPlaceLimitOrder_Parms, Quantity), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimulationManager_PlayerPlaceLimitOrder_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimulationManager_PlayerPlaceLimitOrder_Statics::NewProp_StockIndex,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimulationManager_PlayerPlaceLimitOrder_Statics::NewProp_bIsBuy,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimulationManager_PlayerPlaceLimitOrder_Statics::NewProp_LimitPrice,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimulationManager_PlayerPlaceLimitOrder_Statics::NewProp_Quantity,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimulationManager_PlayerPlaceLimitOrder_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimulationManager_PlayerPlaceLimitOrder_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimulationManager, nullptr, "PlayerPlaceLimitOrder", nullptr, nullptr, Z_Construct_UFunction_ASimulationManager_PlayerPlaceLimitOrder_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimulationManager_PlayerPlaceLimitOrder_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimulationManager_PlayerPlaceLimitOrder_Statics::SimulationManager_eventPlayerPlaceLimitOrder_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimulationManager_PlayerPlaceLimitOrder_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimulationManager_PlayerPlaceLimitOrder_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ASimulationManager_PlayerPlaceLimitOrder_Statics::SimulationManager_eventPlayerPlaceLimitOrder_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ASimulationManager_PlayerPlaceLimitOrder()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimulationManager_PlayerPlaceLimitOrder_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASimulationManager::execPlayerPlaceLimitOrder)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_StockIndex);
	P_GET_UBOOL(Z_Param_bIsBuy);
	P_GET_PROPERTY(FFloatProperty,Z_Param_LimitPrice);
	P_GET_PROPERTY(FIntProperty,Z_Param_Quantity);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->PlayerPlaceLimitOrder(Z_Param_StockIndex,Z_Param_bIsBuy,Z_Param_LimitPrice,Z_Param_Quantity);
	P_NATIVE_END;
}
// End Class ASimulationManager Function PlayerPlaceLimitOrder

// Begin Class ASimulationManager Function PlayerPlaceMarketOrder
struct Z_Construct_UFunction_ASimulationManager_PlayerPlaceMarketOrder_Statics
{
	struct SimulationManager_eventPlayerPlaceMarketOrder_Parms
	{
		int32 StockIndex;
		bool bIsBuy;
		int32 Quantity;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Trading" },
		{ "ModuleRelativePath", "SimulationManager.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_StockIndex;
	static void NewProp_bIsBuy_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsBuy;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Quantity;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ASimulationManager_PlayerPlaceMarketOrder_Statics::NewProp_StockIndex = { "StockIndex", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimulationManager_eventPlayerPlaceMarketOrder_Parms, StockIndex), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimulationManager_PlayerPlaceMarketOrder_Statics::NewProp_bIsBuy_SetBit(void* Obj)
{
	((SimulationManager_eventPlayerPlaceMarketOrder_Parms*)Obj)->bIsBuy = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimulationManager_PlayerPlaceMarketOrder_Statics::NewProp_bIsBuy = { "bIsBuy", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimulationManager_eventPlayerPlaceMarketOrder_Parms), &Z_Construct_UFunction_ASimulationManager_PlayerPlaceMarketOrder_Statics::NewProp_bIsBuy_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ASimulationManager_PlayerPlaceMarketOrder_Statics::NewProp_Quantity = { "Quantity", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimulationManager_eventPlayerPlaceMarketOrder_Parms, Quantity), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimulationManager_PlayerPlaceMarketOrder_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimulationManager_PlayerPlaceMarketOrder_Statics::NewProp_StockIndex,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimulationManager_PlayerPlaceMarketOrder_Statics::NewProp_bIsBuy,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimulationManager_PlayerPlaceMarketOrder_Statics::NewProp_Quantity,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimulationManager_PlayerPlaceMarketOrder_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimulationManager_PlayerPlaceMarketOrder_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimulationManager, nullptr, "PlayerPlaceMarketOrder", nullptr, nullptr, Z_Construct_UFunction_ASimulationManager_PlayerPlaceMarketOrder_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimulationManager_PlayerPlaceMarketOrder_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimulationManager_PlayerPlaceMarketOrder_Statics::SimulationManager_eventPlayerPlaceMarketOrder_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimulationManager_PlayerPlaceMarketOrder_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimulationManager_PlayerPlaceMarketOrder_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ASimulationManager_PlayerPlaceMarketOrder_Statics::SimulationManager_eventPlayerPlaceMarketOrder_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ASimulationManager_PlayerPlaceMarketOrder()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimulationManager_PlayerPlaceMarketOrder_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASimulationManager::execPlayerPlaceMarketOrder)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_StockIndex);
	P_GET_UBOOL(Z_Param_bIsBuy);
	P_GET_PROPERTY(FIntProperty,Z_Param_Quantity);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->PlayerPlaceMarketOrder(Z_Param_StockIndex,Z_Param_bIsBuy,Z_Param_Quantity);
	P_NATIVE_END;
}
// End Class ASimulationManager Function PlayerPlaceMarketOrder

// Begin Class ASimulationManager
void ASimulationManager::StaticRegisterNativesASimulationManager()
{
	UClass* Class = ASimulationManager::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "PlayerPlaceLimitOrder", &ASimulationManager::execPlayerPlaceLimitOrder },
		{ "PlayerPlaceMarketOrder", &ASimulationManager::execPlayerPlaceMarketOrder },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ASimulationManager);
UClass* Z_Construct_UClass_ASimulationManager_NoRegister()
{
	return ASimulationManager::StaticClass();
}
struct Z_Construct_UClass_ASimulationManager_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "SimulationManager.h" },
		{ "ModuleRelativePath", "SimulationManager.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Stocks_MetaData[] = {
		{ "Category", "SimulationManager" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//List of stocks in the sim\n" },
#endif
		{ "ModuleRelativePath", "SimulationManager.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "List of stocks in the sim" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CurrentTick_MetaData[] = {
		{ "Category", "SimulationManager" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//Currrent SIMULATION tick\n" },
#endif
		{ "ModuleRelativePath", "SimulationManager.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Currrent SIMULATION tick" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Stock1_MetaData[] = {
		{ "Category", "SimulationManager" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//Single stock for now\n" },
#endif
		{ "ModuleRelativePath", "SimulationManager.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Single stock for now" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Engine_MetaData[] = {
		{ "Category", "SimulationManager" },
		{ "ModuleRelativePath", "SimulationManager.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Traders_MetaData[] = {
		{ "Category", "SimulationManager" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// All traders in the simulation (including player and market maker)\n" },
#endif
		{ "ModuleRelativePath", "SimulationManager.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "All traders in the simulation (including player and market maker)" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PlayerTraderId_MetaData[] = {
		{ "Category", "SimulationManager" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// simple IDs to find them quickly\n" },
#endif
		{ "ModuleRelativePath", "SimulationManager.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "simple IDs to find them quickly" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MarketMakerTraderId_MetaData[] = {
		{ "Category", "SimulationManager" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//Market maker\n" },
#endif
		{ "ModuleRelativePath", "SimulationManager.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Market maker" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AllTrades_MetaData[] = {
		{ "Category", "SimulationManager" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Full trade history\n" },
#endif
		{ "ModuleRelativePath", "SimulationManager.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Full trade history" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NextOrderId_MetaData[] = {
		{ "Category", "SimulationManager" },
		{ "ModuleRelativePath", "SimulationManager.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Stocks_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Stocks;
	static const UECodeGen_Private::FIntPropertyParams NewProp_CurrentTick;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Stock1;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Engine;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Traders_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Traders;
	static const UECodeGen_Private::FIntPropertyParams NewProp_PlayerTraderId;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MarketMakerTraderId;
	static const UECodeGen_Private::FStructPropertyParams NewProp_AllTrades_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_AllTrades;
	static const UECodeGen_Private::FIntPropertyParams NewProp_NextOrderId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ASimulationManager_PlayerPlaceLimitOrder, "PlayerPlaceLimitOrder" }, // 2139716755
		{ &Z_Construct_UFunction_ASimulationManager_PlayerPlaceMarketOrder, "PlayerPlaceMarketOrder" }, // 1327656373
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ASimulationManager>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_ASimulationManager_Statics::NewProp_Stocks_Inner = { "Stocks", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FStockState, METADATA_PARAMS(0, nullptr) }; // 2935445925
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_ASimulationManager_Statics::NewProp_Stocks = { "Stocks", nullptr, (EPropertyFlags)0x0020080000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASimulationManager, Stocks), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Stocks_MetaData), NewProp_Stocks_MetaData) }; // 2935445925
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ASimulationManager_Statics::NewProp_CurrentTick = { "CurrentTick", nullptr, (EPropertyFlags)0x0020080000020015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASimulationManager, CurrentTick), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CurrentTick_MetaData), NewProp_CurrentTick_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_ASimulationManager_Statics::NewProp_Stock1 = { "Stock1", nullptr, (EPropertyFlags)0x0020080000020015, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASimulationManager, Stock1), Z_Construct_UScriptStruct_FStockState, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Stock1_MetaData), NewProp_Stock1_MetaData) }; // 2935445925
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ASimulationManager_Statics::NewProp_Engine = { "Engine", nullptr, (EPropertyFlags)0x0020080000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASimulationManager, Engine), Z_Construct_UClass_UMatchingEngine_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Engine_MetaData), NewProp_Engine_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_ASimulationManager_Statics::NewProp_Traders_Inner = { "Traders", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FTraderState, METADATA_PARAMS(0, nullptr) }; // 1308181430
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_ASimulationManager_Statics::NewProp_Traders = { "Traders", nullptr, (EPropertyFlags)0x0020080000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASimulationManager, Traders), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Traders_MetaData), NewProp_Traders_MetaData) }; // 1308181430
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ASimulationManager_Statics::NewProp_PlayerTraderId = { "PlayerTraderId", nullptr, (EPropertyFlags)0x0020080000020015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASimulationManager, PlayerTraderId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PlayerTraderId_MetaData), NewProp_PlayerTraderId_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ASimulationManager_Statics::NewProp_MarketMakerTraderId = { "MarketMakerTraderId", nullptr, (EPropertyFlags)0x0020080000020015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASimulationManager, MarketMakerTraderId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MarketMakerTraderId_MetaData), NewProp_MarketMakerTraderId_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_ASimulationManager_Statics::NewProp_AllTrades_Inner = { "AllTrades", nullptr, (EPropertyFlags)0x0000000000020000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FTrade, METADATA_PARAMS(0, nullptr) }; // 2126912273
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_ASimulationManager_Statics::NewProp_AllTrades = { "AllTrades", nullptr, (EPropertyFlags)0x0020080000020015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASimulationManager, AllTrades), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AllTrades_MetaData), NewProp_AllTrades_MetaData) }; // 2126912273
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ASimulationManager_Statics::NewProp_NextOrderId = { "NextOrderId", nullptr, (EPropertyFlags)0x0020080000020015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASimulationManager, NextOrderId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NextOrderId_MetaData), NewProp_NextOrderId_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ASimulationManager_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASimulationManager_Statics::NewProp_Stocks_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASimulationManager_Statics::NewProp_Stocks,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASimulationManager_Statics::NewProp_CurrentTick,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASimulationManager_Statics::NewProp_Stock1,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASimulationManager_Statics::NewProp_Engine,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASimulationManager_Statics::NewProp_Traders_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASimulationManager_Statics::NewProp_Traders,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASimulationManager_Statics::NewProp_PlayerTraderId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASimulationManager_Statics::NewProp_MarketMakerTraderId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASimulationManager_Statics::NewProp_AllTrades_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASimulationManager_Statics::NewProp_AllTrades,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASimulationManager_Statics::NewProp_NextOrderId,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ASimulationManager_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ASimulationManager_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_MarketCoreFinal,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ASimulationManager_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ASimulationManager_Statics::ClassParams = {
	&ASimulationManager::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_ASimulationManager_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_ASimulationManager_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ASimulationManager_Statics::Class_MetaDataParams), Z_Construct_UClass_ASimulationManager_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ASimulationManager()
{
	if (!Z_Registration_Info_UClass_ASimulationManager.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ASimulationManager.OuterSingleton, Z_Construct_UClass_ASimulationManager_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ASimulationManager.OuterSingleton;
}
template<> MARKETCOREFINAL_API UClass* StaticClass<ASimulationManager>()
{
	return ASimulationManager::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ASimulationManager);
ASimulationManager::~ASimulationManager() {}
// End Class ASimulationManager

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_Nikola_Desktop_MarketCoreGit_MarketCoreFinal_Source_MarketCoreFinal_SimulationManager_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ASimulationManager, ASimulationManager::StaticClass, TEXT("ASimulationManager"), &Z_Registration_Info_UClass_ASimulationManager, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ASimulationManager), 1363296858U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Nikola_Desktop_MarketCoreGit_MarketCoreFinal_Source_MarketCoreFinal_SimulationManager_h_1527023807(TEXT("/Script/MarketCoreFinal"),
	Z_CompiledInDeferFile_FID_Users_Nikola_Desktop_MarketCoreGit_MarketCoreFinal_Source_MarketCoreFinal_SimulationManager_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_Nikola_Desktop_MarketCoreGit_MarketCoreFinal_Source_MarketCoreFinal_SimulationManager_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
