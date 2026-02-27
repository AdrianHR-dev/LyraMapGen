// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "LyraGame/Inventory/InventoryFragment_SetStats.h"
#include "GameplayTagContainer.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeInventoryFragment_SetStats() {}

// ********** Begin Cross Module References ********************************************************
GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTag();
LYRAGAME_API UClass* Z_Construct_UClass_UInventoryFragment_SetStats();
LYRAGAME_API UClass* Z_Construct_UClass_UInventoryFragment_SetStats_NoRegister();
LYRAGAME_API UClass* Z_Construct_UClass_ULyraInventoryItemFragment();
UPackage* Z_Construct_UPackage__Script_LyraGame();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UInventoryFragment_SetStats **********************************************
void UInventoryFragment_SetStats::StaticRegisterNativesUInventoryFragment_SetStats()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UInventoryFragment_SetStats;
UClass* UInventoryFragment_SetStats::GetPrivateStaticClass()
{
	using TClass = UInventoryFragment_SetStats;
	if (!Z_Registration_Info_UClass_UInventoryFragment_SetStats.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("InventoryFragment_SetStats"),
			Z_Registration_Info_UClass_UInventoryFragment_SetStats.InnerSingleton,
			StaticRegisterNativesUInventoryFragment_SetStats,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_UInventoryFragment_SetStats.InnerSingleton;
}
UClass* Z_Construct_UClass_UInventoryFragment_SetStats_NoRegister()
{
	return UInventoryFragment_SetStats::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UInventoryFragment_SetStats_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Inventory/InventoryFragment_SetStats.h" },
		{ "ModuleRelativePath", "Inventory/InventoryFragment_SetStats.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InitialItemStats_MetaData[] = {
		{ "Category", "Equipment" },
		{ "ModuleRelativePath", "Inventory/InventoryFragment_SetStats.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_InitialItemStats_ValueProp;
	static const UECodeGen_Private::FStructPropertyParams NewProp_InitialItemStats_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_InitialItemStats;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UInventoryFragment_SetStats>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UInventoryFragment_SetStats_Statics::NewProp_InitialItemStats_ValueProp = { "InitialItemStats", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UInventoryFragment_SetStats_Statics::NewProp_InitialItemStats_Key_KeyProp = { "InitialItemStats_Key", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 133831994
const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_UInventoryFragment_SetStats_Statics::NewProp_InitialItemStats = { "InitialItemStats", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UInventoryFragment_SetStats, InitialItemStats), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InitialItemStats_MetaData), NewProp_InitialItemStats_MetaData) }; // 133831994
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UInventoryFragment_SetStats_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UInventoryFragment_SetStats_Statics::NewProp_InitialItemStats_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UInventoryFragment_SetStats_Statics::NewProp_InitialItemStats_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UInventoryFragment_SetStats_Statics::NewProp_InitialItemStats,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UInventoryFragment_SetStats_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UInventoryFragment_SetStats_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_ULyraInventoryItemFragment,
	(UObject* (*)())Z_Construct_UPackage__Script_LyraGame,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UInventoryFragment_SetStats_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UInventoryFragment_SetStats_Statics::ClassParams = {
	&UInventoryFragment_SetStats::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UInventoryFragment_SetStats_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UInventoryFragment_SetStats_Statics::PropPointers),
	0,
	0x002010A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UInventoryFragment_SetStats_Statics::Class_MetaDataParams), Z_Construct_UClass_UInventoryFragment_SetStats_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UInventoryFragment_SetStats()
{
	if (!Z_Registration_Info_UClass_UInventoryFragment_SetStats.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UInventoryFragment_SetStats.OuterSingleton, Z_Construct_UClass_UInventoryFragment_SetStats_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UInventoryFragment_SetStats.OuterSingleton;
}
UInventoryFragment_SetStats::UInventoryFragment_SetStats(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UInventoryFragment_SetStats);
UInventoryFragment_SetStats::~UInventoryFragment_SetStats() {}
// ********** End Class UInventoryFragment_SetStats ************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Inventory_InventoryFragment_SetStats_h__Script_LyraGame_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UInventoryFragment_SetStats, UInventoryFragment_SetStats::StaticClass, TEXT("UInventoryFragment_SetStats"), &Z_Registration_Info_UClass_UInventoryFragment_SetStats, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UInventoryFragment_SetStats), 2241970258U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Inventory_InventoryFragment_SetStats_h__Script_LyraGame_1204795104(TEXT("/Script/LyraGame"),
	Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Inventory_InventoryFragment_SetStats_h__Script_LyraGame_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Inventory_InventoryFragment_SetStats_h__Script_LyraGame_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
