// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "LyraGame/Input/LyraPlayerMappableKeyProfile.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeLyraPlayerMappableKeyProfile() {}

// ********** Begin Cross Module References ********************************************************
ENHANCEDINPUT_API UClass* Z_Construct_UClass_UEnhancedPlayerMappableKeyProfile();
LYRAGAME_API UClass* Z_Construct_UClass_ULyraPlayerMappableKeyProfile();
LYRAGAME_API UClass* Z_Construct_UClass_ULyraPlayerMappableKeyProfile_NoRegister();
UPackage* Z_Construct_UPackage__Script_LyraGame();
// ********** End Cross Module References **********************************************************

// ********** Begin Class ULyraPlayerMappableKeyProfile ********************************************
void ULyraPlayerMappableKeyProfile::StaticRegisterNativesULyraPlayerMappableKeyProfile()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_ULyraPlayerMappableKeyProfile;
UClass* ULyraPlayerMappableKeyProfile::GetPrivateStaticClass()
{
	using TClass = ULyraPlayerMappableKeyProfile;
	if (!Z_Registration_Info_UClass_ULyraPlayerMappableKeyProfile.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("LyraPlayerMappableKeyProfile"),
			Z_Registration_Info_UClass_ULyraPlayerMappableKeyProfile.InnerSingleton,
			StaticRegisterNativesULyraPlayerMappableKeyProfile,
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
	return Z_Registration_Info_UClass_ULyraPlayerMappableKeyProfile.InnerSingleton;
}
UClass* Z_Construct_UClass_ULyraPlayerMappableKeyProfile_NoRegister()
{
	return ULyraPlayerMappableKeyProfile::GetPrivateStaticClass();
}
struct Z_Construct_UClass_ULyraPlayerMappableKeyProfile_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Input/LyraPlayerMappableKeyProfile.h" },
		{ "ModuleRelativePath", "Input/LyraPlayerMappableKeyProfile.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ULyraPlayerMappableKeyProfile>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ULyraPlayerMappableKeyProfile_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UEnhancedPlayerMappableKeyProfile,
	(UObject* (*)())Z_Construct_UPackage__Script_LyraGame,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ULyraPlayerMappableKeyProfile_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ULyraPlayerMappableKeyProfile_Statics::ClassParams = {
	&ULyraPlayerMappableKeyProfile::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ULyraPlayerMappableKeyProfile_Statics::Class_MetaDataParams), Z_Construct_UClass_ULyraPlayerMappableKeyProfile_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ULyraPlayerMappableKeyProfile()
{
	if (!Z_Registration_Info_UClass_ULyraPlayerMappableKeyProfile.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ULyraPlayerMappableKeyProfile.OuterSingleton, Z_Construct_UClass_ULyraPlayerMappableKeyProfile_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ULyraPlayerMappableKeyProfile.OuterSingleton;
}
ULyraPlayerMappableKeyProfile::ULyraPlayerMappableKeyProfile(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(ULyraPlayerMappableKeyProfile);
ULyraPlayerMappableKeyProfile::~ULyraPlayerMappableKeyProfile() {}
// ********** End Class ULyraPlayerMappableKeyProfile **********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Input_LyraPlayerMappableKeyProfile_h__Script_LyraGame_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ULyraPlayerMappableKeyProfile, ULyraPlayerMappableKeyProfile::StaticClass, TEXT("ULyraPlayerMappableKeyProfile"), &Z_Registration_Info_UClass_ULyraPlayerMappableKeyProfile, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ULyraPlayerMappableKeyProfile), 1689688039U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Input_LyraPlayerMappableKeyProfile_h__Script_LyraGame_3193602231(TEXT("/Script/LyraGame"),
	Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Input_LyraPlayerMappableKeyProfile_h__Script_LyraGame_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Input_LyraPlayerMappableKeyProfile_h__Script_LyraGame_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
