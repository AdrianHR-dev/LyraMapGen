// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "LyraGame/UI/Foundation/LyraControllerDisconnectedScreen.h"
#include "GameplayTagContainer.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeLyraControllerDisconnectedScreen() {}

// ********** Begin Cross Module References ********************************************************
COMMONUI_API UClass* Z_Construct_UClass_UCommonActivatableWidget();
COMMONUI_API UClass* Z_Construct_UClass_UCommonButtonBase_NoRegister();
GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTagContainer();
LYRAGAME_API UClass* Z_Construct_UClass_ULyraControllerDisconnectedScreen();
LYRAGAME_API UClass* Z_Construct_UClass_ULyraControllerDisconnectedScreen_NoRegister();
UMG_API UClass* Z_Construct_UClass_UHorizontalBox_NoRegister();
UPackage* Z_Construct_UPackage__Script_LyraGame();
// ********** End Cross Module References **********************************************************

// ********** Begin Class ULyraControllerDisconnectedScreen ****************************************
void ULyraControllerDisconnectedScreen::StaticRegisterNativesULyraControllerDisconnectedScreen()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_ULyraControllerDisconnectedScreen;
UClass* ULyraControllerDisconnectedScreen::GetPrivateStaticClass()
{
	using TClass = ULyraControllerDisconnectedScreen;
	if (!Z_Registration_Info_UClass_ULyraControllerDisconnectedScreen.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("LyraControllerDisconnectedScreen"),
			Z_Registration_Info_UClass_ULyraControllerDisconnectedScreen.InnerSingleton,
			StaticRegisterNativesULyraControllerDisconnectedScreen,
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
	return Z_Registration_Info_UClass_ULyraControllerDisconnectedScreen.InnerSingleton;
}
UClass* Z_Construct_UClass_ULyraControllerDisconnectedScreen_NoRegister()
{
	return ULyraControllerDisconnectedScreen::GetPrivateStaticClass();
}
struct Z_Construct_UClass_ULyraControllerDisconnectedScreen_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * A screen to display when the user has had all of their controllers disconnected and needs to\n * re-connect them to continue playing the game.\n */" },
#endif
		{ "IncludePath", "UI/Foundation/LyraControllerDisconnectedScreen.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "UI/Foundation/LyraControllerDisconnectedScreen.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "A screen to display when the user has had all of their controllers disconnected and needs to\nre-connect them to continue playing the game." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PlatformSupportsUserChangeTags_MetaData[] = {
		{ "Category", "LyraControllerDisconnectedScreen" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Required platform traits that, when met, will display the \"Change User\" button\n\x09 * allowing the player to change what signed in user is currently mapped to an input\n\x09 * device.\n\x09 */" },
#endif
		{ "ModuleRelativePath", "UI/Foundation/LyraControllerDisconnectedScreen.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Required platform traits that, when met, will display the \"Change User\" button\nallowing the player to change what signed in user is currently mapped to an input\ndevice." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HBox_SwitchUser_MetaData[] = {
		{ "BindWidget", "" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Platforms that have \"strict\" user pairing requirements may want to allow you to change your user right from\n\x09 * the in-game UI here. These platforms are tagged with \"Platform.Trait.Input.HasStrictControllerPairing\" in\n\x09 * Common UI.\n\x09 *\n\x09 * This HBox will be set to invisible if the platform you are on does NOT have that platform trait.\n\x09 */" },
#endif
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "UI/Foundation/LyraControllerDisconnectedScreen.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Platforms that have \"strict\" user pairing requirements may want to allow you to change your user right from\nthe in-game UI here. These platforms are tagged with \"Platform.Trait.Input.HasStrictControllerPairing\" in\nCommon UI.\n\nThis HBox will be set to invisible if the platform you are on does NOT have that platform trait." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Button_ChangeUser_MetaData[] = {
		{ "BindWidget", "" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09* A button to handle changing the user on platforms with strict user pairing requirements.\n\x09* \n\x09* @see HBox_SwitchUser\n\x09*/" },
#endif
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "UI/Foundation/LyraControllerDisconnectedScreen.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "A button to handle changing the user on platforms with strict user pairing requirements.\n\n@see HBox_SwitchUser" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_PlatformSupportsUserChangeTags;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_HBox_SwitchUser;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Button_ChangeUser;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ULyraControllerDisconnectedScreen>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_ULyraControllerDisconnectedScreen_Statics::NewProp_PlatformSupportsUserChangeTags = { "PlatformSupportsUserChangeTags", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ULyraControllerDisconnectedScreen, PlatformSupportsUserChangeTags), Z_Construct_UScriptStruct_FGameplayTagContainer, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PlatformSupportsUserChangeTags_MetaData), NewProp_PlatformSupportsUserChangeTags_MetaData) }; // 2104890724
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ULyraControllerDisconnectedScreen_Statics::NewProp_HBox_SwitchUser = { "HBox_SwitchUser", nullptr, (EPropertyFlags)0x0124080000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ULyraControllerDisconnectedScreen, HBox_SwitchUser), Z_Construct_UClass_UHorizontalBox_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HBox_SwitchUser_MetaData), NewProp_HBox_SwitchUser_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ULyraControllerDisconnectedScreen_Statics::NewProp_Button_ChangeUser = { "Button_ChangeUser", nullptr, (EPropertyFlags)0x0124080000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ULyraControllerDisconnectedScreen, Button_ChangeUser), Z_Construct_UClass_UCommonButtonBase_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Button_ChangeUser_MetaData), NewProp_Button_ChangeUser_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ULyraControllerDisconnectedScreen_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ULyraControllerDisconnectedScreen_Statics::NewProp_PlatformSupportsUserChangeTags,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ULyraControllerDisconnectedScreen_Statics::NewProp_HBox_SwitchUser,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ULyraControllerDisconnectedScreen_Statics::NewProp_Button_ChangeUser,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ULyraControllerDisconnectedScreen_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ULyraControllerDisconnectedScreen_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UCommonActivatableWidget,
	(UObject* (*)())Z_Construct_UPackage__Script_LyraGame,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ULyraControllerDisconnectedScreen_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ULyraControllerDisconnectedScreen_Statics::ClassParams = {
	&ULyraControllerDisconnectedScreen::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_ULyraControllerDisconnectedScreen_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_ULyraControllerDisconnectedScreen_Statics::PropPointers),
	0,
	0x00A010A1u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ULyraControllerDisconnectedScreen_Statics::Class_MetaDataParams), Z_Construct_UClass_ULyraControllerDisconnectedScreen_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ULyraControllerDisconnectedScreen()
{
	if (!Z_Registration_Info_UClass_ULyraControllerDisconnectedScreen.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ULyraControllerDisconnectedScreen.OuterSingleton, Z_Construct_UClass_ULyraControllerDisconnectedScreen_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ULyraControllerDisconnectedScreen.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ULyraControllerDisconnectedScreen);
ULyraControllerDisconnectedScreen::~ULyraControllerDisconnectedScreen() {}
// ********** End Class ULyraControllerDisconnectedScreen ******************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Foundation_LyraControllerDisconnectedScreen_h__Script_LyraGame_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ULyraControllerDisconnectedScreen, ULyraControllerDisconnectedScreen::StaticClass, TEXT("ULyraControllerDisconnectedScreen"), &Z_Registration_Info_UClass_ULyraControllerDisconnectedScreen, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ULyraControllerDisconnectedScreen), 1040991258U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Foundation_LyraControllerDisconnectedScreen_h__Script_LyraGame_3270231939(TEXT("/Script/LyraGame"),
	Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Foundation_LyraControllerDisconnectedScreen_h__Script_LyraGame_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Foundation_LyraControllerDisconnectedScreen_h__Script_LyraGame_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
