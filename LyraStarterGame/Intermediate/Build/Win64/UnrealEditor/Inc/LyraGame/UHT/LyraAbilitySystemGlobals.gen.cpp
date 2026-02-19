// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "LyraGame/AbilitySystem/LyraAbilitySystemGlobals.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeLyraAbilitySystemGlobals() {}

// ********** Begin Cross Module References ********************************************************
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UAbilitySystemGlobals();
LYRAGAME_API UClass* Z_Construct_UClass_ULyraAbilitySystemGlobals();
LYRAGAME_API UClass* Z_Construct_UClass_ULyraAbilitySystemGlobals_NoRegister();
UPackage* Z_Construct_UPackage__Script_LyraGame();
// ********** End Cross Module References **********************************************************

// ********** Begin Class ULyraAbilitySystemGlobals ************************************************
void ULyraAbilitySystemGlobals::StaticRegisterNativesULyraAbilitySystemGlobals()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_ULyraAbilitySystemGlobals;
UClass* ULyraAbilitySystemGlobals::GetPrivateStaticClass()
{
	using TClass = ULyraAbilitySystemGlobals;
	if (!Z_Registration_Info_UClass_ULyraAbilitySystemGlobals.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("LyraAbilitySystemGlobals"),
			Z_Registration_Info_UClass_ULyraAbilitySystemGlobals.InnerSingleton,
			StaticRegisterNativesULyraAbilitySystemGlobals,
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
	return Z_Registration_Info_UClass_ULyraAbilitySystemGlobals.InnerSingleton;
}
UClass* Z_Construct_UClass_ULyraAbilitySystemGlobals_NoRegister()
{
	return ULyraAbilitySystemGlobals::GetPrivateStaticClass();
}
struct Z_Construct_UClass_ULyraAbilitySystemGlobals_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "AbilitySystem/LyraAbilitySystemGlobals.h" },
		{ "ModuleRelativePath", "AbilitySystem/LyraAbilitySystemGlobals.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ULyraAbilitySystemGlobals>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ULyraAbilitySystemGlobals_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UAbilitySystemGlobals,
	(UObject* (*)())Z_Construct_UPackage__Script_LyraGame,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ULyraAbilitySystemGlobals_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ULyraAbilitySystemGlobals_Statics::ClassParams = {
	&ULyraAbilitySystemGlobals::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x000000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ULyraAbilitySystemGlobals_Statics::Class_MetaDataParams), Z_Construct_UClass_ULyraAbilitySystemGlobals_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ULyraAbilitySystemGlobals()
{
	if (!Z_Registration_Info_UClass_ULyraAbilitySystemGlobals.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ULyraAbilitySystemGlobals.OuterSingleton, Z_Construct_UClass_ULyraAbilitySystemGlobals_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ULyraAbilitySystemGlobals.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ULyraAbilitySystemGlobals);
ULyraAbilitySystemGlobals::~ULyraAbilitySystemGlobals() {}
// ********** End Class ULyraAbilitySystemGlobals **************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_LyraAbilitySystemGlobals_h__Script_LyraGame_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ULyraAbilitySystemGlobals, ULyraAbilitySystemGlobals::StaticClass, TEXT("ULyraAbilitySystemGlobals"), &Z_Registration_Info_UClass_ULyraAbilitySystemGlobals, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ULyraAbilitySystemGlobals), 2258697916U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_LyraAbilitySystemGlobals_h__Script_LyraGame_2752578441(TEXT("/Script/LyraGame"),
	Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_LyraAbilitySystemGlobals_h__Script_LyraGame_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_LyraAbilitySystemGlobals_h__Script_LyraGame_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
