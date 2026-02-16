// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "LyraGame/UI/LyraHUDLayout.h"
#include "GameplayTagContainer.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeLyraHUDLayout() {}

// ********** Begin Cross Module References ********************************************************
COMMONUI_API UClass* Z_Construct_UClass_UCommonActivatableWidget_NoRegister();
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTagContainer();
LYRAGAME_API UClass* Z_Construct_UClass_ULyraActivatableWidget();
LYRAGAME_API UClass* Z_Construct_UClass_ULyraControllerDisconnectedScreen_NoRegister();
LYRAGAME_API UClass* Z_Construct_UClass_ULyraHUDLayout();
LYRAGAME_API UClass* Z_Construct_UClass_ULyraHUDLayout_NoRegister();
UPackage* Z_Construct_UPackage__Script_LyraGame();
// ********** End Cross Module References **********************************************************

// ********** Begin Class ULyraHUDLayout Function DisplayControllerDisconnectedMenu ****************
static FName NAME_ULyraHUDLayout_DisplayControllerDisconnectedMenu = FName(TEXT("DisplayControllerDisconnectedMenu"));
void ULyraHUDLayout::DisplayControllerDisconnectedMenu()
{
	UFunction* Func = FindFunctionChecked(NAME_ULyraHUDLayout_DisplayControllerDisconnectedMenu);
	if (!Func->GetOwnerClass()->HasAnyClassFlags(CLASS_Native))
	{
	ProcessEvent(Func,NULL);
	}
	else
	{
		DisplayControllerDisconnectedMenu_Implementation();
	}
}
struct Z_Construct_UFunction_ULyraHUDLayout_DisplayControllerDisconnectedMenu_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Controller Disconnect Menu" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09* Pushes the ControllerDisconnectedMenuClass to the Menu layer (UI.Layer.Menu)\n\x09*/" },
#endif
		{ "ModuleRelativePath", "UI/LyraHUDLayout.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Pushes the ControllerDisconnectedMenuClass to the Menu layer (UI.Layer.Menu)" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ULyraHUDLayout_DisplayControllerDisconnectedMenu_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ULyraHUDLayout, nullptr, "DisplayControllerDisconnectedMenu", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08080C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ULyraHUDLayout_DisplayControllerDisconnectedMenu_Statics::Function_MetaDataParams), Z_Construct_UFunction_ULyraHUDLayout_DisplayControllerDisconnectedMenu_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_ULyraHUDLayout_DisplayControllerDisconnectedMenu()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ULyraHUDLayout_DisplayControllerDisconnectedMenu_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ULyraHUDLayout::execDisplayControllerDisconnectedMenu)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->DisplayControllerDisconnectedMenu_Implementation();
	P_NATIVE_END;
}
// ********** End Class ULyraHUDLayout Function DisplayControllerDisconnectedMenu ******************

// ********** Begin Class ULyraHUDLayout Function HideControllerDisconnectedMenu *******************
static FName NAME_ULyraHUDLayout_HideControllerDisconnectedMenu = FName(TEXT("HideControllerDisconnectedMenu"));
void ULyraHUDLayout::HideControllerDisconnectedMenu()
{
	UFunction* Func = FindFunctionChecked(NAME_ULyraHUDLayout_HideControllerDisconnectedMenu);
	if (!Func->GetOwnerClass()->HasAnyClassFlags(CLASS_Native))
	{
	ProcessEvent(Func,NULL);
	}
	else
	{
		HideControllerDisconnectedMenu_Implementation();
	}
}
struct Z_Construct_UFunction_ULyraHUDLayout_HideControllerDisconnectedMenu_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Controller Disconnect Menu" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09* Hides the controller disconnected menu if it is active.\n\x09*/" },
#endif
		{ "ModuleRelativePath", "UI/LyraHUDLayout.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Hides the controller disconnected menu if it is active." },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ULyraHUDLayout_HideControllerDisconnectedMenu_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ULyraHUDLayout, nullptr, "HideControllerDisconnectedMenu", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08080C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ULyraHUDLayout_HideControllerDisconnectedMenu_Statics::Function_MetaDataParams), Z_Construct_UFunction_ULyraHUDLayout_HideControllerDisconnectedMenu_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_ULyraHUDLayout_HideControllerDisconnectedMenu()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ULyraHUDLayout_HideControllerDisconnectedMenu_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ULyraHUDLayout::execHideControllerDisconnectedMenu)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HideControllerDisconnectedMenu_Implementation();
	P_NATIVE_END;
}
// ********** End Class ULyraHUDLayout Function HideControllerDisconnectedMenu *********************

// ********** Begin Class ULyraHUDLayout ***********************************************************
void ULyraHUDLayout::StaticRegisterNativesULyraHUDLayout()
{
	UClass* Class = ULyraHUDLayout::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "DisplayControllerDisconnectedMenu", &ULyraHUDLayout::execDisplayControllerDisconnectedMenu },
		{ "HideControllerDisconnectedMenu", &ULyraHUDLayout::execHideControllerDisconnectedMenu },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_ULyraHUDLayout;
UClass* ULyraHUDLayout::GetPrivateStaticClass()
{
	using TClass = ULyraHUDLayout;
	if (!Z_Registration_Info_UClass_ULyraHUDLayout.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("LyraHUDLayout"),
			Z_Registration_Info_UClass_ULyraHUDLayout.InnerSingleton,
			StaticRegisterNativesULyraHUDLayout,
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
	return Z_Registration_Info_UClass_ULyraHUDLayout.InnerSingleton;
}
UClass* Z_Construct_UClass_ULyraHUDLayout_NoRegister()
{
	return ULyraHUDLayout::GetPrivateStaticClass();
}
struct Z_Construct_UClass_ULyraHUDLayout_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Category", "Lyra|HUD" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * ULyraHUDLayout\n *\n *\x09Widget used to lay out the player's HUD (typically specified by an Add Widgets action in the experience)\n */" },
#endif
		{ "DisplayName", "Lyra HUD Layout" },
		{ "IncludePath", "UI/LyraHUDLayout.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "UI/LyraHUDLayout.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "ULyraHUDLayout\n\n    Widget used to lay out the player's HUD (typically specified by an Add Widgets action in the experience)" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EscapeMenuClass_MetaData[] = {
		{ "Category", "LyraHUDLayout" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * The menu to be displayed when the user presses the \"Pause\" or \"Escape\" button \n\x09 */" },
#endif
		{ "ModuleRelativePath", "UI/LyraHUDLayout.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "The menu to be displayed when the user presses the \"Pause\" or \"Escape\" button" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ControllerDisconnectedScreen_MetaData[] = {
		{ "Category", "Controller Disconnect Menu" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \n\x09* The widget which should be presented to the user if all of their controllers are disconnected.\n\x09*/" },
#endif
		{ "ModuleRelativePath", "UI/LyraHUDLayout.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "The widget which should be presented to the user if all of their controllers are disconnected." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PlatformRequiresControllerDisconnectScreen_MetaData[] = {
		{ "Category", "Controller Disconnect Menu" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * The platform tags that are required in order to show the \"Controller Disconnected\" screen.\n\x09 *\n\x09 * If these tags are not set in the INI file for this platform, then the controller disconnect screen\n\x09 * will not ever be displayed. \n\x09 */" },
#endif
		{ "ModuleRelativePath", "UI/LyraHUDLayout.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "The platform tags that are required in order to show the \"Controller Disconnected\" screen.\n\nIf these tags are not set in the INI file for this platform, then the controller disconnect screen\nwill not ever be displayed." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SpawnedControllerDisconnectScreen_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Pointer to the active \"Controller Disconnected\" menu if there is one. */" },
#endif
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "UI/LyraHUDLayout.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Pointer to the active \"Controller Disconnected\" menu if there is one." },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FSoftClassPropertyParams NewProp_EscapeMenuClass;
	static const UECodeGen_Private::FClassPropertyParams NewProp_ControllerDisconnectedScreen;
	static const UECodeGen_Private::FStructPropertyParams NewProp_PlatformRequiresControllerDisconnectScreen;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SpawnedControllerDisconnectScreen;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ULyraHUDLayout_DisplayControllerDisconnectedMenu, "DisplayControllerDisconnectedMenu" }, // 880121455
		{ &Z_Construct_UFunction_ULyraHUDLayout_HideControllerDisconnectedMenu, "HideControllerDisconnectedMenu" }, // 2860885185
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ULyraHUDLayout>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FSoftClassPropertyParams Z_Construct_UClass_ULyraHUDLayout_Statics::NewProp_EscapeMenuClass = { "EscapeMenuClass", nullptr, (EPropertyFlags)0x0024080000010001, UECodeGen_Private::EPropertyGenFlags::SoftClass, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ULyraHUDLayout, EscapeMenuClass), Z_Construct_UClass_UCommonActivatableWidget_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EscapeMenuClass_MetaData), NewProp_EscapeMenuClass_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_ULyraHUDLayout_Statics::NewProp_ControllerDisconnectedScreen = { "ControllerDisconnectedScreen", nullptr, (EPropertyFlags)0x0024080000010001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ULyraHUDLayout, ControllerDisconnectedScreen), Z_Construct_UClass_UClass, Z_Construct_UClass_ULyraControllerDisconnectedScreen_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ControllerDisconnectedScreen_MetaData), NewProp_ControllerDisconnectedScreen_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_ULyraHUDLayout_Statics::NewProp_PlatformRequiresControllerDisconnectScreen = { "PlatformRequiresControllerDisconnectScreen", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ULyraHUDLayout, PlatformRequiresControllerDisconnectScreen), Z_Construct_UScriptStruct_FGameplayTagContainer, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PlatformRequiresControllerDisconnectScreen_MetaData), NewProp_PlatformRequiresControllerDisconnectScreen_MetaData) }; // 2104890724
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ULyraHUDLayout_Statics::NewProp_SpawnedControllerDisconnectScreen = { "SpawnedControllerDisconnectScreen", nullptr, (EPropertyFlags)0x0124080000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ULyraHUDLayout, SpawnedControllerDisconnectScreen), Z_Construct_UClass_UCommonActivatableWidget_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SpawnedControllerDisconnectScreen_MetaData), NewProp_SpawnedControllerDisconnectScreen_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ULyraHUDLayout_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ULyraHUDLayout_Statics::NewProp_EscapeMenuClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ULyraHUDLayout_Statics::NewProp_ControllerDisconnectedScreen,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ULyraHUDLayout_Statics::NewProp_PlatformRequiresControllerDisconnectScreen,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ULyraHUDLayout_Statics::NewProp_SpawnedControllerDisconnectScreen,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ULyraHUDLayout_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ULyraHUDLayout_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_ULyraActivatableWidget,
	(UObject* (*)())Z_Construct_UPackage__Script_LyraGame,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ULyraHUDLayout_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ULyraHUDLayout_Statics::ClassParams = {
	&ULyraHUDLayout::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_ULyraHUDLayout_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_ULyraHUDLayout_Statics::PropPointers),
	0,
	0x00A010A1u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ULyraHUDLayout_Statics::Class_MetaDataParams), Z_Construct_UClass_ULyraHUDLayout_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ULyraHUDLayout()
{
	if (!Z_Registration_Info_UClass_ULyraHUDLayout.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ULyraHUDLayout.OuterSingleton, Z_Construct_UClass_ULyraHUDLayout_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ULyraHUDLayout.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ULyraHUDLayout);
ULyraHUDLayout::~ULyraHUDLayout() {}
// ********** End Class ULyraHUDLayout *************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_LyraHUDLayout_h__Script_LyraGame_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ULyraHUDLayout, ULyraHUDLayout::StaticClass, TEXT("ULyraHUDLayout"), &Z_Registration_Info_UClass_ULyraHUDLayout, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ULyraHUDLayout), 3528683889U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_LyraHUDLayout_h__Script_LyraGame_1721975168(TEXT("/Script/LyraGame"),
	Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_LyraHUDLayout_h__Script_LyraGame_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_LyraHUDLayout_h__Script_LyraGame_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
