// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "LyraGame/UI/PerformanceStats/LyraPerfStatContainerBase.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeLyraPerfStatContainerBase() {}

// ********** Begin Cross Module References ********************************************************
COMMONUI_API UClass* Z_Construct_UClass_UCommonUserWidget();
LYRAGAME_API UClass* Z_Construct_UClass_ULyraPerfStatContainerBase();
LYRAGAME_API UClass* Z_Construct_UClass_ULyraPerfStatContainerBase_NoRegister();
LYRAGAME_API UEnum* Z_Construct_UEnum_LyraGame_ELyraStatDisplayMode();
UPackage* Z_Construct_UPackage__Script_LyraGame();
// ********** End Cross Module References **********************************************************

// ********** Begin Class ULyraPerfStatContainerBase Function UpdateVisibilityOfChildren ***********
struct Z_Construct_UFunction_ULyraPerfStatContainerBase_UpdateVisibilityOfChildren_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//~End of UUserWidget interface\n" },
#endif
		{ "ModuleRelativePath", "UI/PerformanceStats/LyraPerfStatContainerBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ULyraPerfStatContainerBase_UpdateVisibilityOfChildren_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ULyraPerfStatContainerBase, nullptr, "UpdateVisibilityOfChildren", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ULyraPerfStatContainerBase_UpdateVisibilityOfChildren_Statics::Function_MetaDataParams), Z_Construct_UFunction_ULyraPerfStatContainerBase_UpdateVisibilityOfChildren_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_ULyraPerfStatContainerBase_UpdateVisibilityOfChildren()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ULyraPerfStatContainerBase_UpdateVisibilityOfChildren_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ULyraPerfStatContainerBase::execUpdateVisibilityOfChildren)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->UpdateVisibilityOfChildren();
	P_NATIVE_END;
}
// ********** End Class ULyraPerfStatContainerBase Function UpdateVisibilityOfChildren *************

// ********** Begin Class ULyraPerfStatContainerBase ***********************************************
void ULyraPerfStatContainerBase::StaticRegisterNativesULyraPerfStatContainerBase()
{
	UClass* Class = ULyraPerfStatContainerBase::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "UpdateVisibilityOfChildren", &ULyraPerfStatContainerBase::execUpdateVisibilityOfChildren },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_ULyraPerfStatContainerBase;
UClass* ULyraPerfStatContainerBase::GetPrivateStaticClass()
{
	using TClass = ULyraPerfStatContainerBase;
	if (!Z_Registration_Info_UClass_ULyraPerfStatContainerBase.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("LyraPerfStatContainerBase"),
			Z_Registration_Info_UClass_ULyraPerfStatContainerBase.InnerSingleton,
			StaticRegisterNativesULyraPerfStatContainerBase,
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
	return Z_Registration_Info_UClass_ULyraPerfStatContainerBase.InnerSingleton;
}
UClass* Z_Construct_UClass_ULyraPerfStatContainerBase_NoRegister()
{
	return ULyraPerfStatContainerBase::GetPrivateStaticClass();
}
struct Z_Construct_UClass_ULyraPerfStatContainerBase_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * ULyraPerfStatsContainerBase\n *\n * Panel that contains a set of ULyraPerfStatWidgetBase widgets and manages\n * their visibility based on user settings.\n */" },
#endif
		{ "IncludePath", "UI/PerformanceStats/LyraPerfStatContainerBase.h" },
		{ "ModuleRelativePath", "UI/PerformanceStats/LyraPerfStatContainerBase.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "ULyraPerfStatsContainerBase\n\nPanel that contains a set of ULyraPerfStatWidgetBase widgets and manages\ntheir visibility based on user settings." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StatDisplayModeFilter_MetaData[] = {
		{ "Category", "Display" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Are we showing text or graph stats?\n" },
#endif
		{ "ModuleRelativePath", "UI/PerformanceStats/LyraPerfStatContainerBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Are we showing text or graph stats?" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FBytePropertyParams NewProp_StatDisplayModeFilter_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_StatDisplayModeFilter;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ULyraPerfStatContainerBase_UpdateVisibilityOfChildren, "UpdateVisibilityOfChildren" }, // 4210749156
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ULyraPerfStatContainerBase>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_ULyraPerfStatContainerBase_Statics::NewProp_StatDisplayModeFilter_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_ULyraPerfStatContainerBase_Statics::NewProp_StatDisplayModeFilter = { "StatDisplayModeFilter", nullptr, (EPropertyFlags)0x0020080000000001, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ULyraPerfStatContainerBase, StatDisplayModeFilter), Z_Construct_UEnum_LyraGame_ELyraStatDisplayMode, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StatDisplayModeFilter_MetaData), NewProp_StatDisplayModeFilter_MetaData) }; // 3127134116
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ULyraPerfStatContainerBase_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ULyraPerfStatContainerBase_Statics::NewProp_StatDisplayModeFilter_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ULyraPerfStatContainerBase_Statics::NewProp_StatDisplayModeFilter,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ULyraPerfStatContainerBase_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ULyraPerfStatContainerBase_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UCommonUserWidget,
	(UObject* (*)())Z_Construct_UPackage__Script_LyraGame,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ULyraPerfStatContainerBase_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ULyraPerfStatContainerBase_Statics::ClassParams = {
	&ULyraPerfStatContainerBase::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_ULyraPerfStatContainerBase_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_ULyraPerfStatContainerBase_Statics::PropPointers),
	0,
	0x00A010A1u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ULyraPerfStatContainerBase_Statics::Class_MetaDataParams), Z_Construct_UClass_ULyraPerfStatContainerBase_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ULyraPerfStatContainerBase()
{
	if (!Z_Registration_Info_UClass_ULyraPerfStatContainerBase.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ULyraPerfStatContainerBase.OuterSingleton, Z_Construct_UClass_ULyraPerfStatContainerBase_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ULyraPerfStatContainerBase.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ULyraPerfStatContainerBase);
ULyraPerfStatContainerBase::~ULyraPerfStatContainerBase() {}
// ********** End Class ULyraPerfStatContainerBase *************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_PerformanceStats_LyraPerfStatContainerBase_h__Script_LyraGame_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ULyraPerfStatContainerBase, ULyraPerfStatContainerBase::StaticClass, TEXT("ULyraPerfStatContainerBase"), &Z_Registration_Info_UClass_ULyraPerfStatContainerBase, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ULyraPerfStatContainerBase), 920538901U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_PerformanceStats_LyraPerfStatContainerBase_h__Script_LyraGame_336880936(TEXT("/Script/LyraGame"),
	Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_PerformanceStats_LyraPerfStatContainerBase_h__Script_LyraGame_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_PerformanceStats_LyraPerfStatContainerBase_h__Script_LyraGame_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
