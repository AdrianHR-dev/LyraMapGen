// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TileMap.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeTileMap() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AActor();
LYRAGAME_API UClass* Z_Construct_UClass_ATileMap();
LYRAGAME_API UClass* Z_Construct_UClass_ATileMap_NoRegister();
UPackage* Z_Construct_UPackage__Script_LyraGame();
// ********** End Cross Module References **********************************************************

// ********** Begin Class ATileMap *****************************************************************
void ATileMap::StaticRegisterNativesATileMap()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_ATileMap;
UClass* ATileMap::GetPrivateStaticClass()
{
	using TClass = ATileMap;
	if (!Z_Registration_Info_UClass_ATileMap.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("TileMap"),
			Z_Registration_Info_UClass_ATileMap.InnerSingleton,
			StaticRegisterNativesATileMap,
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
	return Z_Registration_Info_UClass_ATileMap.InnerSingleton;
}
UClass* Z_Construct_UClass_ATileMap_NoRegister()
{
	return ATileMap::GetPrivateStaticClass();
}
struct Z_Construct_UClass_ATileMap_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "BlueprintType", "true" },
		{ "ClassGroupNames", "Custom" },
		{ "IncludePath", "TileMap.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/TileMap.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ATileMap>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ATileMap_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_LyraGame,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ATileMap_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ATileMap_Statics::ClassParams = {
	&ATileMap::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x009001A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATileMap_Statics::Class_MetaDataParams), Z_Construct_UClass_ATileMap_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ATileMap()
{
	if (!Z_Registration_Info_UClass_ATileMap.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ATileMap.OuterSingleton, Z_Construct_UClass_ATileMap_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ATileMap.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ATileMap);
ATileMap::~ATileMap() {}
// ********** End Class ATileMap *******************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_TileMap_h__Script_LyraGame_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ATileMap, ATileMap::StaticClass, TEXT("ATileMap"), &Z_Registration_Info_UClass_ATileMap, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ATileMap), 545872943U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_TileMap_h__Script_LyraGame_4016689548(TEXT("/Script/LyraGame"),
	Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_TileMap_h__Script_LyraGame_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_TileMap_h__Script_LyraGame_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
