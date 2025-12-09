// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "SharedVariables.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef MARKETCOREFINAL_SharedVariables_generated_h
#error "SharedVariables.generated.h already included, missing '#pragma once' in SharedVariables.h"
#endif
#define MARKETCOREFINAL_SharedVariables_generated_h

#define FID_Users_Nikola_Desktop_MarketCoreGit_MarketCoreFinal_Source_MarketCoreFinal_SharedVariables_h_25_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FOrder_Statics; \
	MARKETCOREFINAL_API static class UScriptStruct* StaticStruct();


template<> MARKETCOREFINAL_API UScriptStruct* StaticStruct<struct FOrder>();

#define FID_Users_Nikola_Desktop_MarketCoreGit_MarketCoreFinal_Source_MarketCoreFinal_SharedVariables_h_40_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FTrade_Statics; \
	MARKETCOREFINAL_API static class UScriptStruct* StaticStruct();


template<> MARKETCOREFINAL_API UScriptStruct* StaticStruct<struct FTrade>();

#define FID_Users_Nikola_Desktop_MarketCoreGit_MarketCoreFinal_Source_MarketCoreFinal_SharedVariables_h_56_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FNewsState_Statics; \
	MARKETCOREFINAL_API static class UScriptStruct* StaticStruct();


template<> MARKETCOREFINAL_API UScriptStruct* StaticStruct<struct FNewsState>();

#define FID_Users_Nikola_Desktop_MarketCoreGit_MarketCoreFinal_Source_MarketCoreFinal_SharedVariables_h_66_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FCandle_Statics; \
	MARKETCOREFINAL_API static class UScriptStruct* StaticStruct();


template<> MARKETCOREFINAL_API UScriptStruct* StaticStruct<struct FCandle>();

#define FID_Users_Nikola_Desktop_MarketCoreGit_MarketCoreFinal_Source_MarketCoreFinal_SharedVariables_h_77_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FStockState_Statics; \
	MARKETCOREFINAL_API static class UScriptStruct* StaticStruct();


template<> MARKETCOREFINAL_API UScriptStruct* StaticStruct<struct FStockState>();

#define FID_Users_Nikola_Desktop_MarketCoreGit_MarketCoreFinal_Source_MarketCoreFinal_SharedVariables_h_98_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FTraderState_Statics; \
	MARKETCOREFINAL_API static class UScriptStruct* StaticStruct();


template<> MARKETCOREFINAL_API UScriptStruct* StaticStruct<struct FTraderState>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_Nikola_Desktop_MarketCoreGit_MarketCoreFinal_Source_MarketCoreFinal_SharedVariables_h


#define FOREACH_ENUM_EORDERSIDE(op) \
	op(EOrderSide::Buy) \
	op(EOrderSide::Sell) 

enum class EOrderSide : uint8;
template<> struct TIsUEnumClass<EOrderSide> { enum { Value = true }; };
template<> MARKETCOREFINAL_API UEnum* StaticEnum<EOrderSide>();

#define FOREACH_ENUM_EORDERTYPE(op) \
	op(EOrderType::Limit) \
	op(EOrderType::Market) 

enum class EOrderType : uint8;
template<> struct TIsUEnumClass<EOrderType> { enum { Value = true }; };
template<> MARKETCOREFINAL_API UEnum* StaticEnum<EOrderType>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
