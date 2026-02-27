// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "LyraGame/Interaction/Abilities/GameplayAbilityTargetActor_Interact.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeGameplayAbilityTargetActor_Interact() {}

// ********** Begin Cross Module References ********************************************************
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_AGameplayAbilityTargetActor_Trace();
LYRAGAME_API UClass* Z_Construct_UClass_AGameplayAbilityTargetActor_Interact();
LYRAGAME_API UClass* Z_Construct_UClass_AGameplayAbilityTargetActor_Interact_NoRegister();
UPackage* Z_Construct_UPackage__Script_LyraGame();
// ********** End Cross Module References **********************************************************

// ********** Begin Class AGameplayAbilityTargetActor_Interact *************************************
void AGameplayAbilityTargetActor_Interact::StaticRegisterNativesAGameplayAbilityTargetActor_Interact()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_AGameplayAbilityTargetActor_Interact;
UClass* AGameplayAbilityTargetActor_Interact::GetPrivateStaticClass()
{
	using TClass = AGameplayAbilityTargetActor_Interact;
	if (!Z_Registration_Info_UClass_AGameplayAbilityTargetActor_Interact.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("GameplayAbilityTargetActor_Interact"),
			Z_Registration_Info_UClass_AGameplayAbilityTargetActor_Interact.InnerSingleton,
			StaticRegisterNativesAGameplayAbilityTargetActor_Interact,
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
	return Z_Registration_Info_UClass_AGameplayAbilityTargetActor_Interact.InnerSingleton;
}
UClass* Z_Construct_UClass_AGameplayAbilityTargetActor_Interact_NoRegister()
{
	return AGameplayAbilityTargetActor_Interact::GetPrivateStaticClass();
}
struct Z_Construct_UClass_AGameplayAbilityTargetActor_Interact_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Intermediate base class for all interaction target actors. */" },
#endif
		{ "IncludePath", "Interaction/Abilities/GameplayAbilityTargetActor_Interact.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Interaction/Abilities/GameplayAbilityTargetActor_Interact.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Intermediate base class for all interaction target actors." },
#endif
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AGameplayAbilityTargetActor_Interact>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_AGameplayAbilityTargetActor_Interact_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AGameplayAbilityTargetActor_Trace,
	(UObject* (*)())Z_Construct_UPackage__Script_LyraGame,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AGameplayAbilityTargetActor_Interact_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AGameplayAbilityTargetActor_Interact_Statics::ClassParams = {
	&AGameplayAbilityTargetActor_Interact::StaticClass,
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
	0x008003A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AGameplayAbilityTargetActor_Interact_Statics::Class_MetaDataParams), Z_Construct_UClass_AGameplayAbilityTargetActor_Interact_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AGameplayAbilityTargetActor_Interact()
{
	if (!Z_Registration_Info_UClass_AGameplayAbilityTargetActor_Interact.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AGameplayAbilityTargetActor_Interact.OuterSingleton, Z_Construct_UClass_AGameplayAbilityTargetActor_Interact_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AGameplayAbilityTargetActor_Interact.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AGameplayAbilityTargetActor_Interact);
AGameplayAbilityTargetActor_Interact::~AGameplayAbilityTargetActor_Interact() {}
// ********** End Class AGameplayAbilityTargetActor_Interact ***************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Interaction_Abilities_GameplayAbilityTargetActor_Interact_h__Script_LyraGame_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AGameplayAbilityTargetActor_Interact, AGameplayAbilityTargetActor_Interact::StaticClass, TEXT("AGameplayAbilityTargetActor_Interact"), &Z_Registration_Info_UClass_AGameplayAbilityTargetActor_Interact, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AGameplayAbilityTargetActor_Interact), 1387452914U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Interaction_Abilities_GameplayAbilityTargetActor_Interact_h__Script_LyraGame_1827602701(TEXT("/Script/LyraGame"),
	Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Interaction_Abilities_GameplayAbilityTargetActor_Interact_h__Script_LyraGame_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Interaction_Abilities_GameplayAbilityTargetActor_Interact_h__Script_LyraGame_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
