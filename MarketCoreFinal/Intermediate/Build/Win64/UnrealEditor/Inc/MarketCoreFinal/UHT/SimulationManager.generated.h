// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "SimulationManager.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef MARKETCOREFINAL_SimulationManager_generated_h
#error "SimulationManager.generated.h already included, missing '#pragma once' in SimulationManager.h"
#endif
#define MARKETCOREFINAL_SimulationManager_generated_h

#define FID_Users_Nikola_Desktop_MarketCoreGit_MarketCoreFinal_Source_MarketCoreFinal_SimulationManager_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execPlayerPlaceLimitOrder); \
	DECLARE_FUNCTION(execPlayerPlaceMarketOrder);


#define FID_Users_Nikola_Desktop_MarketCoreGit_MarketCoreFinal_Source_MarketCoreFinal_SimulationManager_h_12_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesASimulationManager(); \
	friend struct Z_Construct_UClass_ASimulationManager_Statics; \
public: \
	DECLARE_CLASS(ASimulationManager, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MarketCoreFinal"), NO_API) \
	DECLARE_SERIALIZER(ASimulationManager)


#define FID_Users_Nikola_Desktop_MarketCoreGit_MarketCoreFinal_Source_MarketCoreFinal_SimulationManager_h_12_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	ASimulationManager(ASimulationManager&&); \
	ASimulationManager(const ASimulationManager&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ASimulationManager); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ASimulationManager); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ASimulationManager) \
	NO_API virtual ~ASimulationManager();


#define FID_Users_Nikola_Desktop_MarketCoreGit_MarketCoreFinal_Source_MarketCoreFinal_SimulationManager_h_9_PROLOG
#define FID_Users_Nikola_Desktop_MarketCoreGit_MarketCoreFinal_Source_MarketCoreFinal_SimulationManager_h_12_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_Nikola_Desktop_MarketCoreGit_MarketCoreFinal_Source_MarketCoreFinal_SimulationManager_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_Nikola_Desktop_MarketCoreGit_MarketCoreFinal_Source_MarketCoreFinal_SimulationManager_h_12_INCLASS_NO_PURE_DECLS \
	FID_Users_Nikola_Desktop_MarketCoreGit_MarketCoreFinal_Source_MarketCoreFinal_SimulationManager_h_12_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MARKETCOREFINAL_API UClass* StaticClass<class ASimulationManager>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_Nikola_Desktop_MarketCoreGit_MarketCoreFinal_Source_MarketCoreFinal_SimulationManager_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
