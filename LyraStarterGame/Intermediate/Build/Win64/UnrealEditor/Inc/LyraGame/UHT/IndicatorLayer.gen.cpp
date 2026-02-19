// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "LyraGame/UI/IndicatorSystem/IndicatorLayer.h"
#include "Styling/SlateBrush.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeIndicatorLayer() {}

// ********** Begin Cross Module References ********************************************************
LYRAGAME_API UClass* Z_Construct_UClass_UIndicatorLayer();
LYRAGAME_API UClass* Z_Construct_UClass_UIndicatorLayer_NoRegister();
SLATECORE_API UScriptStruct* Z_Construct_UScriptStruct_FSlateBrush();
UMG_API UClass* Z_Construct_UClass_UWidget();
UPackage* Z_Construct_UPackage__Script_LyraGame();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UIndicatorLayer **********************************************************
void UIndicatorLayer::StaticRegisterNativesUIndicatorLayer()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UIndicatorLayer;
UClass* UIndicatorLayer::GetPrivateStaticClass()
{
	using TClass = UIndicatorLayer;
	if (!Z_Registration_Info_UClass_UIndicatorLayer.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("IndicatorLayer"),
			Z_Registration_Info_UClass_UIndicatorLayer.InnerSingleton,
			StaticRegisterNativesUIndicatorLayer,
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
	return Z_Registration_Info_UClass_UIndicatorLayer.InnerSingleton;
}
UClass* Z_Construct_UClass_UIndicatorLayer_NoRegister()
{
	return UIndicatorLayer::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UIndicatorLayer_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "UI/IndicatorSystem/IndicatorLayer.h" },
		{ "ModuleRelativePath", "UI/IndicatorSystem/IndicatorLayer.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ArrowBrush_MetaData[] = {
		{ "Category", "Appearance" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Default arrow brush to use if UI is clamped to the screen and needs to show an arrow. */" },
#endif
		{ "ModuleRelativePath", "UI/IndicatorSystem/IndicatorLayer.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Default arrow brush to use if UI is clamped to the screen and needs to show an arrow." },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_ArrowBrush;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UIndicatorLayer>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UIndicatorLayer_Statics::NewProp_ArrowBrush = { "ArrowBrush", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UIndicatorLayer, ArrowBrush), Z_Construct_UScriptStruct_FSlateBrush, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ArrowBrush_MetaData), NewProp_ArrowBrush_MetaData) }; // 963227394
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UIndicatorLayer_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UIndicatorLayer_Statics::NewProp_ArrowBrush,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UIndicatorLayer_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UIndicatorLayer_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UWidget,
	(UObject* (*)())Z_Construct_UPackage__Script_LyraGame,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UIndicatorLayer_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UIndicatorLayer_Statics::ClassParams = {
	&UIndicatorLayer::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UIndicatorLayer_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UIndicatorLayer_Statics::PropPointers),
	0,
	0x00A000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UIndicatorLayer_Statics::Class_MetaDataParams), Z_Construct_UClass_UIndicatorLayer_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UIndicatorLayer()
{
	if (!Z_Registration_Info_UClass_UIndicatorLayer.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UIndicatorLayer.OuterSingleton, Z_Construct_UClass_UIndicatorLayer_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UIndicatorLayer.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UIndicatorLayer);
UIndicatorLayer::~UIndicatorLayer() {}
// ********** End Class UIndicatorLayer ************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_IndicatorSystem_IndicatorLayer_h__Script_LyraGame_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UIndicatorLayer, UIndicatorLayer::StaticClass, TEXT("UIndicatorLayer"), &Z_Registration_Info_UClass_UIndicatorLayer, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UIndicatorLayer), 1721794088U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_IndicatorSystem_IndicatorLayer_h__Script_LyraGame_499255697(TEXT("/Script/LyraGame"),
	Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_IndicatorSystem_IndicatorLayer_h__Script_LyraGame_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_IndicatorSystem_IndicatorLayer_h__Script_LyraGame_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
