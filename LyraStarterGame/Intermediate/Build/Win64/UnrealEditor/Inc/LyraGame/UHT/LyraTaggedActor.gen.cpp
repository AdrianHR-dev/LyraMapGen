// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "LyraGame/AbilitySystem/LyraTaggedActor.h"
#include "GameplayTagContainer.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeLyraTaggedActor() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AActor();
GAMEPLAYTAGS_API UClass* Z_Construct_UClass_UGameplayTagAssetInterface_NoRegister();
GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTagContainer();
LYRAGAME_API UClass* Z_Construct_UClass_ALyraTaggedActor();
LYRAGAME_API UClass* Z_Construct_UClass_ALyraTaggedActor_NoRegister();
UPackage* Z_Construct_UPackage__Script_LyraGame();
// ********** End Cross Module References **********************************************************

// ********** Begin Class ALyraTaggedActor *********************************************************
void ALyraTaggedActor::StaticRegisterNativesALyraTaggedActor()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_ALyraTaggedActor;
UClass* ALyraTaggedActor::GetPrivateStaticClass()
{
	using TClass = ALyraTaggedActor;
	if (!Z_Registration_Info_UClass_ALyraTaggedActor.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("LyraTaggedActor"),
			Z_Registration_Info_UClass_ALyraTaggedActor.InnerSingleton,
			StaticRegisterNativesALyraTaggedActor,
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
	return Z_Registration_Info_UClass_ALyraTaggedActor.InnerSingleton;
}
UClass* Z_Construct_UClass_ALyraTaggedActor_NoRegister()
{
	return ALyraTaggedActor::GetPrivateStaticClass();
}
struct Z_Construct_UClass_ALyraTaggedActor_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// An actor that implements the gameplay tag asset interface\n" },
#endif
		{ "IncludePath", "AbilitySystem/LyraTaggedActor.h" },
		{ "ModuleRelativePath", "AbilitySystem/LyraTaggedActor.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "An actor that implements the gameplay tag asset interface" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StaticGameplayTags_MetaData[] = {
		{ "Category", "Actor" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Gameplay-related tags associated with this actor\n" },
#endif
		{ "ModuleRelativePath", "AbilitySystem/LyraTaggedActor.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Gameplay-related tags associated with this actor" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_StaticGameplayTags;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static const UECodeGen_Private::FImplementedInterfaceParams InterfaceParams[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ALyraTaggedActor>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_ALyraTaggedActor_Statics::NewProp_StaticGameplayTags = { "StaticGameplayTags", nullptr, (EPropertyFlags)0x0020080000000015, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALyraTaggedActor, StaticGameplayTags), Z_Construct_UScriptStruct_FGameplayTagContainer, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StaticGameplayTags_MetaData), NewProp_StaticGameplayTags_MetaData) }; // 2104890724
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ALyraTaggedActor_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALyraTaggedActor_Statics::NewProp_StaticGameplayTags,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ALyraTaggedActor_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ALyraTaggedActor_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_LyraGame,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ALyraTaggedActor_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FImplementedInterfaceParams Z_Construct_UClass_ALyraTaggedActor_Statics::InterfaceParams[] = {
	{ Z_Construct_UClass_UGameplayTagAssetInterface_NoRegister, (int32)VTABLE_OFFSET(ALyraTaggedActor, IGameplayTagAssetInterface), false },  // 3636975782
};
const UECodeGen_Private::FClassParams Z_Construct_UClass_ALyraTaggedActor_Statics::ClassParams = {
	&ALyraTaggedActor::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_ALyraTaggedActor_Statics::PropPointers,
	InterfaceParams,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_ALyraTaggedActor_Statics::PropPointers),
	UE_ARRAY_COUNT(InterfaceParams),
	0x008001A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ALyraTaggedActor_Statics::Class_MetaDataParams), Z_Construct_UClass_ALyraTaggedActor_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ALyraTaggedActor()
{
	if (!Z_Registration_Info_UClass_ALyraTaggedActor.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ALyraTaggedActor.OuterSingleton, Z_Construct_UClass_ALyraTaggedActor_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ALyraTaggedActor.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ALyraTaggedActor);
ALyraTaggedActor::~ALyraTaggedActor() {}
// ********** End Class ALyraTaggedActor ***********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_LyraTaggedActor_h__Script_LyraGame_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ALyraTaggedActor, ALyraTaggedActor::StaticClass, TEXT("ALyraTaggedActor"), &Z_Registration_Info_UClass_ALyraTaggedActor, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ALyraTaggedActor), 1601628200U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_LyraTaggedActor_h__Script_LyraGame_1860311085(TEXT("/Script/LyraGame"),
	Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_LyraTaggedActor_h__Script_LyraGame_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_LyraTaggedActor_h__Script_LyraGame_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
