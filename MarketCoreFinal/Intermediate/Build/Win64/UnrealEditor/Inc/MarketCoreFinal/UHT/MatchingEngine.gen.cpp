// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MarketCoreFinal/MatchingEngine.h"
#include "MarketCoreFinal/SharedVariables.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeMatchingEngine() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
MARKETCOREFINAL_API UClass* Z_Construct_UClass_UMatchingEngine();
MARKETCOREFINAL_API UClass* Z_Construct_UClass_UMatchingEngine_NoRegister();
MARKETCOREFINAL_API UScriptStruct* Z_Construct_UScriptStruct_FOrder();
UPackage* Z_Construct_UPackage__Script_MarketCoreFinal();
// End Cross Module References

// Begin Class UMatchingEngine
void UMatchingEngine::StaticRegisterNativesUMatchingEngine()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UMatchingEngine);
UClass* Z_Construct_UClass_UMatchingEngine_NoRegister()
{
	return UMatchingEngine::StaticClass();
}
struct Z_Construct_UClass_UMatchingEngine_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "MatchingEngine.h" },
		{ "ModuleRelativePath", "MatchingEngine.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_buyOrders_MetaData[] = {
		{ "ModuleRelativePath", "MatchingEngine.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_sellOrders_MetaData[] = {
		{ "ModuleRelativePath", "MatchingEngine.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_buyOrders_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_buyOrders;
	static const UECodeGen_Private::FStructPropertyParams NewProp_sellOrders_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_sellOrders;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMatchingEngine>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMatchingEngine_Statics::NewProp_buyOrders_Inner = { "buyOrders", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FOrder, METADATA_PARAMS(0, nullptr) }; // 1026474796
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UMatchingEngine_Statics::NewProp_buyOrders = { "buyOrders", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMatchingEngine, buyOrders), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_buyOrders_MetaData), NewProp_buyOrders_MetaData) }; // 1026474796
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMatchingEngine_Statics::NewProp_sellOrders_Inner = { "sellOrders", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FOrder, METADATA_PARAMS(0, nullptr) }; // 1026474796
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UMatchingEngine_Statics::NewProp_sellOrders = { "sellOrders", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMatchingEngine, sellOrders), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_sellOrders_MetaData), NewProp_sellOrders_MetaData) }; // 1026474796
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMatchingEngine_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMatchingEngine_Statics::NewProp_buyOrders_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMatchingEngine_Statics::NewProp_buyOrders,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMatchingEngine_Statics::NewProp_sellOrders_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMatchingEngine_Statics::NewProp_sellOrders,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMatchingEngine_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UMatchingEngine_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MarketCoreFinal,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMatchingEngine_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMatchingEngine_Statics::ClassParams = {
	&UMatchingEngine::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UMatchingEngine_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UMatchingEngine_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMatchingEngine_Statics::Class_MetaDataParams), Z_Construct_UClass_UMatchingEngine_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UMatchingEngine()
{
	if (!Z_Registration_Info_UClass_UMatchingEngine.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMatchingEngine.OuterSingleton, Z_Construct_UClass_UMatchingEngine_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMatchingEngine.OuterSingleton;
}
template<> MARKETCOREFINAL_API UClass* StaticClass<UMatchingEngine>()
{
	return UMatchingEngine::StaticClass();
}
UMatchingEngine::UMatchingEngine(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UMatchingEngine);
UMatchingEngine::~UMatchingEngine() {}
// End Class UMatchingEngine

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_Nikola_Desktop_MarketCoreGit_MarketCoreFinal_Source_MarketCoreFinal_MatchingEngine_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMatchingEngine, UMatchingEngine::StaticClass, TEXT("UMatchingEngine"), &Z_Registration_Info_UClass_UMatchingEngine, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMatchingEngine), 2763150271U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Nikola_Desktop_MarketCoreGit_MarketCoreFinal_Source_MarketCoreFinal_MatchingEngine_h_2761404405(TEXT("/Script/MarketCoreFinal"),
	Z_CompiledInDeferFile_FID_Users_Nikola_Desktop_MarketCoreGit_MarketCoreFinal_Source_MarketCoreFinal_MatchingEngine_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_Nikola_Desktop_MarketCoreGit_MarketCoreFinal_Source_MarketCoreFinal_MatchingEngine_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
