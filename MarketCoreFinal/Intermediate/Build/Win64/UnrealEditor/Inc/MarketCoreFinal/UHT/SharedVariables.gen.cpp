// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MarketCoreFinal/SharedVariables.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeSharedVariables() {}

// Begin Cross Module References
MARKETCOREFINAL_API UEnum* Z_Construct_UEnum_MarketCoreFinal_EOrderSide();
MARKETCOREFINAL_API UEnum* Z_Construct_UEnum_MarketCoreFinal_EOrderType();
MARKETCOREFINAL_API UScriptStruct* Z_Construct_UScriptStruct_FCandle();
MARKETCOREFINAL_API UScriptStruct* Z_Construct_UScriptStruct_FNewsState();
MARKETCOREFINAL_API UScriptStruct* Z_Construct_UScriptStruct_FOrder();
MARKETCOREFINAL_API UScriptStruct* Z_Construct_UScriptStruct_FStockState();
MARKETCOREFINAL_API UScriptStruct* Z_Construct_UScriptStruct_FTrade();
MARKETCOREFINAL_API UScriptStruct* Z_Construct_UScriptStruct_FTraderState();
UPackage* Z_Construct_UPackage__Script_MarketCoreFinal();
// End Cross Module References

// Begin Enum EOrderSide
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EOrderSide;
static UEnum* EOrderSide_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EOrderSide.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EOrderSide.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MarketCoreFinal_EOrderSide, (UObject*)Z_Construct_UPackage__Script_MarketCoreFinal(), TEXT("EOrderSide"));
	}
	return Z_Registration_Info_UEnum_EOrderSide.OuterSingleton;
}
template<> MARKETCOREFINAL_API UEnum* StaticEnum<EOrderSide>()
{
	return EOrderSide_StaticEnum();
}
struct Z_Construct_UEnum_MarketCoreFinal_EOrderSide_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Buy.Name", "EOrderSide::Buy" },
		{ "ModuleRelativePath", "SharedVariables.h" },
		{ "Sell.Name", "EOrderSide::Sell" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EOrderSide::Buy", (int64)EOrderSide::Buy },
		{ "EOrderSide::Sell", (int64)EOrderSide::Sell },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
};
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MarketCoreFinal_EOrderSide_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MarketCoreFinal,
	nullptr,
	"EOrderSide",
	"EOrderSide",
	Z_Construct_UEnum_MarketCoreFinal_EOrderSide_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MarketCoreFinal_EOrderSide_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MarketCoreFinal_EOrderSide_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MarketCoreFinal_EOrderSide_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MarketCoreFinal_EOrderSide()
{
	if (!Z_Registration_Info_UEnum_EOrderSide.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EOrderSide.InnerSingleton, Z_Construct_UEnum_MarketCoreFinal_EOrderSide_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EOrderSide.InnerSingleton;
}
// End Enum EOrderSide

// Begin Enum EOrderType
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EOrderType;
static UEnum* EOrderType_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EOrderType.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EOrderType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MarketCoreFinal_EOrderType, (UObject*)Z_Construct_UPackage__Script_MarketCoreFinal(), TEXT("EOrderType"));
	}
	return Z_Registration_Info_UEnum_EOrderType.OuterSingleton;
}
template<> MARKETCOREFINAL_API UEnum* StaticEnum<EOrderType>()
{
	return EOrderType_StaticEnum();
}
struct Z_Construct_UEnum_MarketCoreFinal_EOrderType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Limit.Name", "EOrderType::Limit" },
		{ "Market.Name", "EOrderType::Market" },
		{ "ModuleRelativePath", "SharedVariables.h" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EOrderType::Limit", (int64)EOrderType::Limit },
		{ "EOrderType::Market", (int64)EOrderType::Market },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
};
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MarketCoreFinal_EOrderType_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MarketCoreFinal,
	nullptr,
	"EOrderType",
	"EOrderType",
	Z_Construct_UEnum_MarketCoreFinal_EOrderType_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MarketCoreFinal_EOrderType_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MarketCoreFinal_EOrderType_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MarketCoreFinal_EOrderType_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MarketCoreFinal_EOrderType()
{
	if (!Z_Registration_Info_UEnum_EOrderType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EOrderType.InnerSingleton, Z_Construct_UEnum_MarketCoreFinal_EOrderType_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EOrderType.InnerSingleton;
}
// End Enum EOrderType

// Begin ScriptStruct FOrder
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_Order;
class UScriptStruct* FOrder::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_Order.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_Order.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FOrder, (UObject*)Z_Construct_UPackage__Script_MarketCoreFinal(), TEXT("Order"));
	}
	return Z_Registration_Info_UScriptStruct_Order.OuterSingleton;
}
template<> MARKETCOREFINAL_API UScriptStruct* StaticStruct<FOrder>()
{
	return FOrder::StaticStruct();
}
struct Z_Construct_UScriptStruct_FOrder_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "SharedVariables.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_orderId_MetaData[] = {
		{ "ModuleRelativePath", "SharedVariables.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_traderId_MetaData[] = {
		{ "ModuleRelativePath", "SharedVariables.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_stockIndex_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// AI or player ID\n" },
#endif
		{ "ModuleRelativePath", "SharedVariables.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "AI or player ID" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Side_MetaData[] = {
		{ "ModuleRelativePath", "SharedVariables.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "ModuleRelativePath", "SharedVariables.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Price_MetaData[] = {
		{ "ModuleRelativePath", "SharedVariables.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Quantity_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// used for limit orders\n" },
#endif
		{ "ModuleRelativePath", "SharedVariables.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "used for limit orders" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_tickPlaced_MetaData[] = {
		{ "ModuleRelativePath", "SharedVariables.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_orderId;
	static const UECodeGen_Private::FIntPropertyParams NewProp_traderId;
	static const UECodeGen_Private::FIntPropertyParams NewProp_stockIndex;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Side_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Side;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Type_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Type;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Price;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Quantity;
	static const UECodeGen_Private::FIntPropertyParams NewProp_tickPlaced;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FOrder>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FOrder_Statics::NewProp_orderId = { "orderId", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOrder, orderId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_orderId_MetaData), NewProp_orderId_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FOrder_Statics::NewProp_traderId = { "traderId", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOrder, traderId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_traderId_MetaData), NewProp_traderId_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FOrder_Statics::NewProp_stockIndex = { "stockIndex", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOrder, stockIndex), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_stockIndex_MetaData), NewProp_stockIndex_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UScriptStruct_FOrder_Statics::NewProp_Side_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UScriptStruct_FOrder_Statics::NewProp_Side = { "Side", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOrder, Side), Z_Construct_UEnum_MarketCoreFinal_EOrderSide, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Side_MetaData), NewProp_Side_MetaData) }; // 1990753897
const UECodeGen_Private::FBytePropertyParams Z_Construct_UScriptStruct_FOrder_Statics::NewProp_Type_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UScriptStruct_FOrder_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOrder, Type), Z_Construct_UEnum_MarketCoreFinal_EOrderType, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) }; // 4146993627
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FOrder_Statics::NewProp_Price = { "Price", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOrder, Price), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Price_MetaData), NewProp_Price_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FOrder_Statics::NewProp_Quantity = { "Quantity", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOrder, Quantity), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Quantity_MetaData), NewProp_Quantity_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FOrder_Statics::NewProp_tickPlaced = { "tickPlaced", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOrder, tickPlaced), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_tickPlaced_MetaData), NewProp_tickPlaced_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FOrder_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOrder_Statics::NewProp_orderId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOrder_Statics::NewProp_traderId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOrder_Statics::NewProp_stockIndex,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOrder_Statics::NewProp_Side_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOrder_Statics::NewProp_Side,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOrder_Statics::NewProp_Type_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOrder_Statics::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOrder_Statics::NewProp_Price,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOrder_Statics::NewProp_Quantity,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOrder_Statics::NewProp_tickPlaced,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FOrder_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FOrder_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MarketCoreFinal,
	nullptr,
	&NewStructOps,
	"Order",
	Z_Construct_UScriptStruct_FOrder_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FOrder_Statics::PropPointers),
	sizeof(FOrder),
	alignof(FOrder),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FOrder_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FOrder_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FOrder()
{
	if (!Z_Registration_Info_UScriptStruct_Order.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_Order.InnerSingleton, Z_Construct_UScriptStruct_FOrder_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_Order.InnerSingleton;
}
// End ScriptStruct FOrder

// Begin ScriptStruct FTrade
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_Trade;
class UScriptStruct* FTrade::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_Trade.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_Trade.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FTrade, (UObject*)Z_Construct_UPackage__Script_MarketCoreFinal(), TEXT("Trade"));
	}
	return Z_Registration_Info_UScriptStruct_Trade.OuterSingleton;
}
template<> MARKETCOREFINAL_API UScriptStruct* StaticStruct<FTrade>()
{
	return FTrade::StaticStruct();
}
struct Z_Construct_UScriptStruct_FTrade_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "SharedVariables.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_tradeId_MetaData[] = {
		{ "ModuleRelativePath", "SharedVariables.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_stockIndex_MetaData[] = {
		{ "ModuleRelativePath", "SharedVariables.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_buyTraderId_MetaData[] = {
		{ "ModuleRelativePath", "SharedVariables.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_sellTraderId_MetaData[] = {
		{ "ModuleRelativePath", "SharedVariables.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Price_MetaData[] = {
		{ "ModuleRelativePath", "SharedVariables.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Quantity_MetaData[] = {
		{ "ModuleRelativePath", "SharedVariables.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_tickExecuted_MetaData[] = {
		{ "ModuleRelativePath", "SharedVariables.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_buyOrderId_MetaData[] = {
		{ "ModuleRelativePath", "SharedVariables.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_sellOrderId_MetaData[] = {
		{ "ModuleRelativePath", "SharedVariables.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_tradeId;
	static const UECodeGen_Private::FIntPropertyParams NewProp_stockIndex;
	static const UECodeGen_Private::FIntPropertyParams NewProp_buyTraderId;
	static const UECodeGen_Private::FIntPropertyParams NewProp_sellTraderId;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Price;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Quantity;
	static const UECodeGen_Private::FIntPropertyParams NewProp_tickExecuted;
	static const UECodeGen_Private::FIntPropertyParams NewProp_buyOrderId;
	static const UECodeGen_Private::FIntPropertyParams NewProp_sellOrderId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FTrade>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FTrade_Statics::NewProp_tradeId = { "tradeId", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTrade, tradeId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_tradeId_MetaData), NewProp_tradeId_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FTrade_Statics::NewProp_stockIndex = { "stockIndex", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTrade, stockIndex), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_stockIndex_MetaData), NewProp_stockIndex_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FTrade_Statics::NewProp_buyTraderId = { "buyTraderId", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTrade, buyTraderId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_buyTraderId_MetaData), NewProp_buyTraderId_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FTrade_Statics::NewProp_sellTraderId = { "sellTraderId", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTrade, sellTraderId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_sellTraderId_MetaData), NewProp_sellTraderId_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FTrade_Statics::NewProp_Price = { "Price", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTrade, Price), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Price_MetaData), NewProp_Price_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FTrade_Statics::NewProp_Quantity = { "Quantity", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTrade, Quantity), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Quantity_MetaData), NewProp_Quantity_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FTrade_Statics::NewProp_tickExecuted = { "tickExecuted", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTrade, tickExecuted), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_tickExecuted_MetaData), NewProp_tickExecuted_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FTrade_Statics::NewProp_buyOrderId = { "buyOrderId", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTrade, buyOrderId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_buyOrderId_MetaData), NewProp_buyOrderId_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FTrade_Statics::NewProp_sellOrderId = { "sellOrderId", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTrade, sellOrderId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_sellOrderId_MetaData), NewProp_sellOrderId_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FTrade_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTrade_Statics::NewProp_tradeId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTrade_Statics::NewProp_stockIndex,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTrade_Statics::NewProp_buyTraderId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTrade_Statics::NewProp_sellTraderId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTrade_Statics::NewProp_Price,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTrade_Statics::NewProp_Quantity,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTrade_Statics::NewProp_tickExecuted,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTrade_Statics::NewProp_buyOrderId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTrade_Statics::NewProp_sellOrderId,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTrade_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FTrade_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MarketCoreFinal,
	nullptr,
	&NewStructOps,
	"Trade",
	Z_Construct_UScriptStruct_FTrade_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTrade_Statics::PropPointers),
	sizeof(FTrade),
	alignof(FTrade),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTrade_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FTrade_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FTrade()
{
	if (!Z_Registration_Info_UScriptStruct_Trade.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_Trade.InnerSingleton, Z_Construct_UScriptStruct_FTrade_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_Trade.InnerSingleton;
}
// End ScriptStruct FTrade

// Begin ScriptStruct FNewsState
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_NewsState;
class UScriptStruct* FNewsState::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_NewsState.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_NewsState.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FNewsState, (UObject*)Z_Construct_UPackage__Script_MarketCoreFinal(), TEXT("NewsState"));
	}
	return Z_Registration_Info_UScriptStruct_NewsState.OuterSingleton;
}
template<> MARKETCOREFINAL_API UScriptStruct* StaticStruct<FNewsState>()
{
	return FNewsState::StaticStruct();
}
struct Z_Construct_UScriptStruct_FNewsState_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "SharedVariables.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Sentiment_MetaData[] = {
		{ "ModuleRelativePath", "SharedVariables.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_volBoost_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// -1 = bearish | +1 = bullish\n" },
#endif
		{ "ModuleRelativePath", "SharedVariables.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "-1 = bearish | +1 = bullish" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ticksRemaining_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// 0 = normal, >0 = extra volatility\n" },
#endif
		{ "ModuleRelativePath", "SharedVariables.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "0 = normal, >0 = extra volatility" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Sentiment;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_volBoost;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ticksRemaining;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FNewsState>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FNewsState_Statics::NewProp_Sentiment = { "Sentiment", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FNewsState, Sentiment), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Sentiment_MetaData), NewProp_Sentiment_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FNewsState_Statics::NewProp_volBoost = { "volBoost", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FNewsState, volBoost), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_volBoost_MetaData), NewProp_volBoost_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FNewsState_Statics::NewProp_ticksRemaining = { "ticksRemaining", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FNewsState, ticksRemaining), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ticksRemaining_MetaData), NewProp_ticksRemaining_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FNewsState_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FNewsState_Statics::NewProp_Sentiment,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FNewsState_Statics::NewProp_volBoost,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FNewsState_Statics::NewProp_ticksRemaining,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FNewsState_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FNewsState_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MarketCoreFinal,
	nullptr,
	&NewStructOps,
	"NewsState",
	Z_Construct_UScriptStruct_FNewsState_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FNewsState_Statics::PropPointers),
	sizeof(FNewsState),
	alignof(FNewsState),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FNewsState_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FNewsState_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FNewsState()
{
	if (!Z_Registration_Info_UScriptStruct_NewsState.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_NewsState.InnerSingleton, Z_Construct_UScriptStruct_FNewsState_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_NewsState.InnerSingleton;
}
// End ScriptStruct FNewsState

// Begin ScriptStruct FCandle
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_Candle;
class UScriptStruct* FCandle::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_Candle.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_Candle.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FCandle, (UObject*)Z_Construct_UPackage__Script_MarketCoreFinal(), TEXT("Candle"));
	}
	return Z_Registration_Info_UScriptStruct_Candle.OuterSingleton;
}
template<> MARKETCOREFINAL_API UScriptStruct* StaticStruct<FCandle>()
{
	return FCandle::StaticStruct();
}
struct Z_Construct_UScriptStruct_FCandle_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "SharedVariables.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Open_MetaData[] = {
		{ "ModuleRelativePath", "SharedVariables.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_High_MetaData[] = {
		{ "ModuleRelativePath", "SharedVariables.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Low_MetaData[] = {
		{ "ModuleRelativePath", "SharedVariables.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Close_MetaData[] = {
		{ "ModuleRelativePath", "SharedVariables.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Open;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_High;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Low;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Close;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FCandle>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FCandle_Statics::NewProp_Open = { "Open", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FCandle, Open), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Open_MetaData), NewProp_Open_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FCandle_Statics::NewProp_High = { "High", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FCandle, High), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_High_MetaData), NewProp_High_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FCandle_Statics::NewProp_Low = { "Low", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FCandle, Low), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Low_MetaData), NewProp_Low_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FCandle_Statics::NewProp_Close = { "Close", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FCandle, Close), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Close_MetaData), NewProp_Close_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FCandle_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FCandle_Statics::NewProp_Open,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FCandle_Statics::NewProp_High,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FCandle_Statics::NewProp_Low,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FCandle_Statics::NewProp_Close,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FCandle_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FCandle_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MarketCoreFinal,
	nullptr,
	&NewStructOps,
	"Candle",
	Z_Construct_UScriptStruct_FCandle_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FCandle_Statics::PropPointers),
	sizeof(FCandle),
	alignof(FCandle),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FCandle_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FCandle_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FCandle()
{
	if (!Z_Registration_Info_UScriptStruct_Candle.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_Candle.InnerSingleton, Z_Construct_UScriptStruct_FCandle_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_Candle.InnerSingleton;
}
// End ScriptStruct FCandle

// Begin ScriptStruct FStockState
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_StockState;
class UScriptStruct* FStockState::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_StockState.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_StockState.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FStockState, (UObject*)Z_Construct_UPackage__Script_MarketCoreFinal(), TEXT("StockState"));
	}
	return Z_Registration_Info_UScriptStruct_StockState.OuterSingleton;
}
template<> MARKETCOREFINAL_API UScriptStruct* StaticStruct<FStockState>()
{
	return FStockState::StaticStruct();
}
struct Z_Construct_UScriptStruct_FStockState_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "SharedVariables.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_stockId_MetaData[] = {
		{ "ModuleRelativePath", "SharedVariables.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_stockName_MetaData[] = {
		{ "ModuleRelativePath", "SharedVariables.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_currentPrice_MetaData[] = {
		{ "ModuleRelativePath", "SharedVariables.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_priceHistory_MetaData[] = {
		{ "ModuleRelativePath", "SharedVariables.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Candles_MetaData[] = {
		{ "ModuleRelativePath", "SharedVariables.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_News_MetaData[] = {
		{ "ModuleRelativePath", "SharedVariables.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_baseSpread_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Base bid ask spread of the stock\n" },
#endif
		{ "ModuleRelativePath", "SharedVariables.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Base bid ask spread of the stock" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_baseVol_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Base volatility of the stock\n" },
#endif
		{ "ModuleRelativePath", "SharedVariables.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Base volatility of the stock" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_sentimentSensitivity_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Overriden when news are active, negative = news push price down, positive = news push price up\n" },
#endif
		{ "ModuleRelativePath", "SharedVariables.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Overriden when news are active, negative = news push price down, positive = news push price up" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_volBoostSensitivity_MetaData[] = {
		{ "ModuleRelativePath", "SharedVariables.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_stockId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_stockName;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_currentPrice;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_priceHistory_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_priceHistory;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Candles_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Candles;
	static const UECodeGen_Private::FStructPropertyParams NewProp_News;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_baseSpread;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_baseVol;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_sentimentSensitivity;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_volBoostSensitivity;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FStockState>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FStockState_Statics::NewProp_stockId = { "stockId", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FStockState, stockId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_stockId_MetaData), NewProp_stockId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FStockState_Statics::NewProp_stockName = { "stockName", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FStockState, stockName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_stockName_MetaData), NewProp_stockName_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FStockState_Statics::NewProp_currentPrice = { "currentPrice", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FStockState, currentPrice), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_currentPrice_MetaData), NewProp_currentPrice_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FStockState_Statics::NewProp_priceHistory_Inner = { "priceHistory", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FStockState_Statics::NewProp_priceHistory = { "priceHistory", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FStockState, priceHistory), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_priceHistory_MetaData), NewProp_priceHistory_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FStockState_Statics::NewProp_Candles_Inner = { "Candles", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FCandle, METADATA_PARAMS(0, nullptr) }; // 2089875095
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FStockState_Statics::NewProp_Candles = { "Candles", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FStockState, Candles), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Candles_MetaData), NewProp_Candles_MetaData) }; // 2089875095
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FStockState_Statics::NewProp_News = { "News", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FStockState, News), Z_Construct_UScriptStruct_FNewsState, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_News_MetaData), NewProp_News_MetaData) }; // 2498806655
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FStockState_Statics::NewProp_baseSpread = { "baseSpread", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FStockState, baseSpread), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_baseSpread_MetaData), NewProp_baseSpread_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FStockState_Statics::NewProp_baseVol = { "baseVol", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FStockState, baseVol), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_baseVol_MetaData), NewProp_baseVol_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FStockState_Statics::NewProp_sentimentSensitivity = { "sentimentSensitivity", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FStockState, sentimentSensitivity), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_sentimentSensitivity_MetaData), NewProp_sentimentSensitivity_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FStockState_Statics::NewProp_volBoostSensitivity = { "volBoostSensitivity", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FStockState, volBoostSensitivity), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_volBoostSensitivity_MetaData), NewProp_volBoostSensitivity_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FStockState_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FStockState_Statics::NewProp_stockId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FStockState_Statics::NewProp_stockName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FStockState_Statics::NewProp_currentPrice,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FStockState_Statics::NewProp_priceHistory_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FStockState_Statics::NewProp_priceHistory,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FStockState_Statics::NewProp_Candles_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FStockState_Statics::NewProp_Candles,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FStockState_Statics::NewProp_News,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FStockState_Statics::NewProp_baseSpread,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FStockState_Statics::NewProp_baseVol,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FStockState_Statics::NewProp_sentimentSensitivity,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FStockState_Statics::NewProp_volBoostSensitivity,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FStockState_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FStockState_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MarketCoreFinal,
	nullptr,
	&NewStructOps,
	"StockState",
	Z_Construct_UScriptStruct_FStockState_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FStockState_Statics::PropPointers),
	sizeof(FStockState),
	alignof(FStockState),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FStockState_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FStockState_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FStockState()
{
	if (!Z_Registration_Info_UScriptStruct_StockState.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_StockState.InnerSingleton, Z_Construct_UScriptStruct_FStockState_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_StockState.InnerSingleton;
}
// End ScriptStruct FStockState

// Begin ScriptStruct FTraderState
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_TraderState;
class UScriptStruct* FTraderState::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_TraderState.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_TraderState.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FTraderState, (UObject*)Z_Construct_UPackage__Script_MarketCoreFinal(), TEXT("TraderState"));
	}
	return Z_Registration_Info_UScriptStruct_TraderState.OuterSingleton;
}
template<> MARKETCOREFINAL_API UScriptStruct* StaticStruct<FTraderState>()
{
	return FTraderState::StaticStruct();
}
struct Z_Construct_UScriptStruct_FTraderState_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "SharedVariables.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TraderId_MetaData[] = {
		{ "Category", "TraderState" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Unique ID for the trader (player or AI)\n" },
#endif
		{ "ModuleRelativePath", "SharedVariables.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Unique ID for the trader (player or AI)" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsPlayer_MetaData[] = {
		{ "Category", "TraderState" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// True if this is the human player\n" },
#endif
		{ "ModuleRelativePath", "SharedVariables.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "True if this is the human player" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsMarketMaker_MetaData[] = {
		{ "Category", "TraderState" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// True if this trader is a market maker\n" },
#endif
		{ "ModuleRelativePath", "SharedVariables.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "True if this trader is a market maker" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Cash_MetaData[] = {
		{ "Category", "TraderState" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// simple cash balance\n" },
#endif
		{ "ModuleRelativePath", "SharedVariables.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "simple cash balance" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Position_MetaData[] = {
		{ "Category", "TraderState" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// position in this one stock (for now)\n" },
#endif
		{ "ModuleRelativePath", "SharedVariables.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "position in this one stock (for now)" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_TraderId;
	static void NewProp_bIsPlayer_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsPlayer;
	static void NewProp_bIsMarketMaker_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsMarketMaker;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Cash;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Position;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FTraderState>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FTraderState_Statics::NewProp_TraderId = { "TraderId", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTraderState, TraderId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TraderId_MetaData), NewProp_TraderId_MetaData) };
void Z_Construct_UScriptStruct_FTraderState_Statics::NewProp_bIsPlayer_SetBit(void* Obj)
{
	((FTraderState*)Obj)->bIsPlayer = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FTraderState_Statics::NewProp_bIsPlayer = { "bIsPlayer", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FTraderState), &Z_Construct_UScriptStruct_FTraderState_Statics::NewProp_bIsPlayer_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsPlayer_MetaData), NewProp_bIsPlayer_MetaData) };
void Z_Construct_UScriptStruct_FTraderState_Statics::NewProp_bIsMarketMaker_SetBit(void* Obj)
{
	((FTraderState*)Obj)->bIsMarketMaker = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FTraderState_Statics::NewProp_bIsMarketMaker = { "bIsMarketMaker", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FTraderState), &Z_Construct_UScriptStruct_FTraderState_Statics::NewProp_bIsMarketMaker_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsMarketMaker_MetaData), NewProp_bIsMarketMaker_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FTraderState_Statics::NewProp_Cash = { "Cash", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTraderState, Cash), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Cash_MetaData), NewProp_Cash_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FTraderState_Statics::NewProp_Position = { "Position", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTraderState, Position), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Position_MetaData), NewProp_Position_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FTraderState_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTraderState_Statics::NewProp_TraderId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTraderState_Statics::NewProp_bIsPlayer,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTraderState_Statics::NewProp_bIsMarketMaker,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTraderState_Statics::NewProp_Cash,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTraderState_Statics::NewProp_Position,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTraderState_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FTraderState_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MarketCoreFinal,
	nullptr,
	&NewStructOps,
	"TraderState",
	Z_Construct_UScriptStruct_FTraderState_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTraderState_Statics::PropPointers),
	sizeof(FTraderState),
	alignof(FTraderState),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTraderState_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FTraderState_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FTraderState()
{
	if (!Z_Registration_Info_UScriptStruct_TraderState.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_TraderState.InnerSingleton, Z_Construct_UScriptStruct_FTraderState_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_TraderState.InnerSingleton;
}
// End ScriptStruct FTraderState

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_Nikola_Desktop_MarketCoreGit_MarketCoreFinal_Source_MarketCoreFinal_SharedVariables_h_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ EOrderSide_StaticEnum, TEXT("EOrderSide"), &Z_Registration_Info_UEnum_EOrderSide, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1990753897U) },
		{ EOrderType_StaticEnum, TEXT("EOrderType"), &Z_Registration_Info_UEnum_EOrderType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 4146993627U) },
	};
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FOrder::StaticStruct, Z_Construct_UScriptStruct_FOrder_Statics::NewStructOps, TEXT("Order"), &Z_Registration_Info_UScriptStruct_Order, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FOrder), 1026474796U) },
		{ FTrade::StaticStruct, Z_Construct_UScriptStruct_FTrade_Statics::NewStructOps, TEXT("Trade"), &Z_Registration_Info_UScriptStruct_Trade, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTrade), 2126912273U) },
		{ FNewsState::StaticStruct, Z_Construct_UScriptStruct_FNewsState_Statics::NewStructOps, TEXT("NewsState"), &Z_Registration_Info_UScriptStruct_NewsState, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FNewsState), 2498806655U) },
		{ FCandle::StaticStruct, Z_Construct_UScriptStruct_FCandle_Statics::NewStructOps, TEXT("Candle"), &Z_Registration_Info_UScriptStruct_Candle, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FCandle), 2089875095U) },
		{ FStockState::StaticStruct, Z_Construct_UScriptStruct_FStockState_Statics::NewStructOps, TEXT("StockState"), &Z_Registration_Info_UScriptStruct_StockState, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FStockState), 2935445925U) },
		{ FTraderState::StaticStruct, Z_Construct_UScriptStruct_FTraderState_Statics::NewStructOps, TEXT("TraderState"), &Z_Registration_Info_UScriptStruct_TraderState, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTraderState), 1308181430U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Nikola_Desktop_MarketCoreGit_MarketCoreFinal_Source_MarketCoreFinal_SharedVariables_h_3692808080(TEXT("/Script/MarketCoreFinal"),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_Nikola_Desktop_MarketCoreGit_MarketCoreFinal_Source_MarketCoreFinal_SharedVariables_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_Nikola_Desktop_MarketCoreGit_MarketCoreFinal_Source_MarketCoreFinal_SharedVariables_h_Statics::ScriptStructInfo),
	Z_CompiledInDeferFile_FID_Users_Nikola_Desktop_MarketCoreGit_MarketCoreFinal_Source_MarketCoreFinal_SharedVariables_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_Nikola_Desktop_MarketCoreGit_MarketCoreFinal_Source_MarketCoreFinal_SharedVariables_h_Statics::EnumInfo));
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
