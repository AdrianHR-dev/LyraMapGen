// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "LyraGame/UI/Frontend/LyraLobbyBackground.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeLyraLobbyBackground() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UPrimaryDataAsset();
ENGINE_API UClass* Z_Construct_UClass_UWorld_NoRegister();
LYRAGAME_API UClass* Z_Construct_UClass_ULyraLobbyBackground();
LYRAGAME_API UClass* Z_Construct_UClass_ULyraLobbyBackground_NoRegister();
UPackage* Z_Construct_UPackage__Script_LyraGame();
// ********** End Cross Module References **********************************************************

// ********** Begin Class ULyraLobbyBackground *****************************************************
void ULyraLobbyBackground::StaticRegisterNativesULyraLobbyBackground()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_ULyraLobbyBackground;
UClass* ULyraLobbyBackground::GetPrivateStaticClass()
{
	using TClass = ULyraLobbyBackground;
	if (!Z_Registration_Info_UClass_ULyraLobbyBackground.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("LyraLobbyBackground"),
			Z_Registration_Info_UClass_ULyraLobbyBackground.InnerSingleton,
			StaticRegisterNativesULyraLobbyBackground,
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
	return Z_Registration_Info_UClass_ULyraLobbyBackground.InnerSingleton;
}
UClass* Z_Construct_UClass_ULyraLobbyBackground_NoRegister()
{
	return ULyraLobbyBackground::GetPrivateStaticClass();
}
struct Z_Construct_UClass_ULyraLobbyBackground_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * Developer settings / editor cheats\n */" },
#endif
		{ "IncludePath", "UI/Frontend/LyraLobbyBackground.h" },
		{ "ModuleRelativePath", "UI/Frontend/LyraLobbyBackground.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Developer settings / editor cheats" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BackgroundLevel_MetaData[] = {
		{ "Category", "LyraLobbyBackground" },
		{ "ModuleRelativePath", "UI/Frontend/LyraLobbyBackground.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FSoftObjectPropertyParams NewProp_BackgroundLevel;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ULyraLobbyBackground>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FSoftObjectPropertyParams Z_Construct_UClass_ULyraLobbyBackground_Statics::NewProp_BackgroundLevel = { "BackgroundLevel", nullptr, (EPropertyFlags)0x0014000000000015, UECodeGen_Private::EPropertyGenFlags::SoftObject, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ULyraLobbyBackground, BackgroundLevel), Z_Construct_UClass_UWorld_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BackgroundLevel_MetaData), NewProp_BackgroundLevel_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ULyraLobbyBackground_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ULyraLobbyBackground_Statics::NewProp_BackgroundLevel,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ULyraLobbyBackground_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ULyraLobbyBackground_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UPrimaryDataAsset,
	(UObject* (*)())Z_Construct_UPackage__Script_LyraGame,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ULyraLobbyBackground_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ULyraLobbyBackground_Statics::ClassParams = {
	&ULyraLobbyBackground::StaticClass,
	"EditorPerProjectUserSettings",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_ULyraLobbyBackground_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_ULyraLobbyBackground_Statics::PropPointers),
	0,
	0x000800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ULyraLobbyBackground_Statics::Class_MetaDataParams), Z_Construct_UClass_ULyraLobbyBackground_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ULyraLobbyBackground()
{
	if (!Z_Registration_Info_UClass_ULyraLobbyBackground.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ULyraLobbyBackground.OuterSingleton, Z_Construct_UClass_ULyraLobbyBackground_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ULyraLobbyBackground.OuterSingleton;
}
ULyraLobbyBackground::ULyraLobbyBackground(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(ULyraLobbyBackground);
ULyraLobbyBackground::~ULyraLobbyBackground() {}
// ********** End Class ULyraLobbyBackground *******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Frontend_LyraLobbyBackground_h__Script_LyraGame_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ULyraLobbyBackground, ULyraLobbyBackground::StaticClass, TEXT("ULyraLobbyBackground"), &Z_Registration_Info_UClass_ULyraLobbyBackground, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ULyraLobbyBackground), 1079568344U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Frontend_LyraLobbyBackground_h__Script_LyraGame_4092633891(TEXT("/Script/LyraGame"),
	Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Frontend_LyraLobbyBackground_h__Script_LyraGame_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Frontend_LyraLobbyBackground_h__Script_LyraGame_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
