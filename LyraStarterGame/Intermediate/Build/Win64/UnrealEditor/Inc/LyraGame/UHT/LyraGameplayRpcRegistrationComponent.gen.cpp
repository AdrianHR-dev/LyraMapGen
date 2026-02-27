// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "LyraGame/Tests/LyraGameplayRpcRegistrationComponent.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeLyraGameplayRpcRegistrationComponent() {}

// ********** Begin Cross Module References ********************************************************
EXTERNALRPCREGISTRY_API UClass* Z_Construct_UClass_UExternalRpcRegistrationComponent();
LYRAGAME_API UClass* Z_Construct_UClass_ULyraGameplayRpcRegistrationComponent();
LYRAGAME_API UClass* Z_Construct_UClass_ULyraGameplayRpcRegistrationComponent_NoRegister();
UPackage* Z_Construct_UPackage__Script_LyraGame();
// ********** End Cross Module References **********************************************************

// ********** Begin Class ULyraGameplayRpcRegistrationComponent ************************************
void ULyraGameplayRpcRegistrationComponent::StaticRegisterNativesULyraGameplayRpcRegistrationComponent()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_ULyraGameplayRpcRegistrationComponent;
UClass* ULyraGameplayRpcRegistrationComponent::GetPrivateStaticClass()
{
	using TClass = ULyraGameplayRpcRegistrationComponent;
	if (!Z_Registration_Info_UClass_ULyraGameplayRpcRegistrationComponent.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("LyraGameplayRpcRegistrationComponent"),
			Z_Registration_Info_UClass_ULyraGameplayRpcRegistrationComponent.InnerSingleton,
			StaticRegisterNativesULyraGameplayRpcRegistrationComponent,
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
	return Z_Registration_Info_UClass_ULyraGameplayRpcRegistrationComponent.InnerSingleton;
}
UClass* Z_Construct_UClass_ULyraGameplayRpcRegistrationComponent_NoRegister()
{
	return ULyraGameplayRpcRegistrationComponent::GetPrivateStaticClass();
}
struct Z_Construct_UClass_ULyraGameplayRpcRegistrationComponent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Tests/LyraGameplayRpcRegistrationComponent.h" },
		{ "ModuleRelativePath", "Tests/LyraGameplayRpcRegistrationComponent.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ULyraGameplayRpcRegistrationComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ULyraGameplayRpcRegistrationComponent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UExternalRpcRegistrationComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_LyraGame,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ULyraGameplayRpcRegistrationComponent_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ULyraGameplayRpcRegistrationComponent_Statics::ClassParams = {
	&ULyraGameplayRpcRegistrationComponent::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x000800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ULyraGameplayRpcRegistrationComponent_Statics::Class_MetaDataParams), Z_Construct_UClass_ULyraGameplayRpcRegistrationComponent_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ULyraGameplayRpcRegistrationComponent()
{
	if (!Z_Registration_Info_UClass_ULyraGameplayRpcRegistrationComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ULyraGameplayRpcRegistrationComponent.OuterSingleton, Z_Construct_UClass_ULyraGameplayRpcRegistrationComponent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ULyraGameplayRpcRegistrationComponent.OuterSingleton;
}
ULyraGameplayRpcRegistrationComponent::ULyraGameplayRpcRegistrationComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(ULyraGameplayRpcRegistrationComponent);
ULyraGameplayRpcRegistrationComponent::~ULyraGameplayRpcRegistrationComponent() {}
// ********** End Class ULyraGameplayRpcRegistrationComponent **************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Tests_LyraGameplayRpcRegistrationComponent_h__Script_LyraGame_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ULyraGameplayRpcRegistrationComponent, ULyraGameplayRpcRegistrationComponent::StaticClass, TEXT("ULyraGameplayRpcRegistrationComponent"), &Z_Registration_Info_UClass_ULyraGameplayRpcRegistrationComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ULyraGameplayRpcRegistrationComponent), 3885436676U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Tests_LyraGameplayRpcRegistrationComponent_h__Script_LyraGame_2053261834(TEXT("/Script/LyraGame"),
	Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Tests_LyraGameplayRpcRegistrationComponent_h__Script_LyraGame_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Tests_LyraGameplayRpcRegistrationComponent_h__Script_LyraGame_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
