// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "LevelGeneratorCPP.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeLevelGeneratorCPP() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AActor();
LYRAGAME_API UClass* Z_Construct_UClass_ALevelGeneratorCPP();
LYRAGAME_API UClass* Z_Construct_UClass_ALevelGeneratorCPP_NoRegister();
UPackage* Z_Construct_UPackage__Script_LyraGame();
// ********** End Cross Module References **********************************************************

// ********** Begin Class ALevelGeneratorCPP *******************************************************
void ALevelGeneratorCPP::StaticRegisterNativesALevelGeneratorCPP()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_ALevelGeneratorCPP;
UClass* ALevelGeneratorCPP::GetPrivateStaticClass()
{
	using TClass = ALevelGeneratorCPP;
	if (!Z_Registration_Info_UClass_ALevelGeneratorCPP.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("LevelGeneratorCPP"),
			Z_Registration_Info_UClass_ALevelGeneratorCPP.InnerSingleton,
			StaticRegisterNativesALevelGeneratorCPP,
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
	return Z_Registration_Info_UClass_ALevelGeneratorCPP.InnerSingleton;
}
UClass* Z_Construct_UClass_ALevelGeneratorCPP_NoRegister()
{
	return ALevelGeneratorCPP::GetPrivateStaticClass();
}
struct Z_Construct_UClass_ALevelGeneratorCPP_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "LevelGeneratorCPP.h" },
		{ "ModuleRelativePath", "Public/LevelGeneratorCPP.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ALevelGeneratorCPP>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ALevelGeneratorCPP_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_LyraGame,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ALevelGeneratorCPP_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ALevelGeneratorCPP_Statics::ClassParams = {
	&ALevelGeneratorCPP::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ALevelGeneratorCPP_Statics::Class_MetaDataParams), Z_Construct_UClass_ALevelGeneratorCPP_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ALevelGeneratorCPP()
{
	if (!Z_Registration_Info_UClass_ALevelGeneratorCPP.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ALevelGeneratorCPP.OuterSingleton, Z_Construct_UClass_ALevelGeneratorCPP_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ALevelGeneratorCPP.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ALevelGeneratorCPP);
ALevelGeneratorCPP::~ALevelGeneratorCPP() {}
// ********** End Class ALevelGeneratorCPP *********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_LevelGeneratorCPP_h__Script_LyraGame_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ALevelGeneratorCPP, ALevelGeneratorCPP::StaticClass, TEXT("ALevelGeneratorCPP"), &Z_Registration_Info_UClass_ALevelGeneratorCPP, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ALevelGeneratorCPP), 3511475970U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_LevelGeneratorCPP_h__Script_LyraGame_2566408936(TEXT("/Script/LyraGame"),
	Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_LevelGeneratorCPP_h__Script_LyraGame_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_LevelGeneratorCPP_h__Script_LyraGame_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
