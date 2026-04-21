// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "LyraGame/Camera/LyraCameraComponent.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeLyraCameraComponent() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UCameraComponent();
LYRAGAME_API UClass* Z_Construct_UClass_ULyraCameraComponent();
LYRAGAME_API UClass* Z_Construct_UClass_ULyraCameraComponent_NoRegister();
LYRAGAME_API UClass* Z_Construct_UClass_ULyraCameraModeStack_NoRegister();
UPackage* Z_Construct_UPackage__Script_LyraGame();
// ********** End Cross Module References **********************************************************

// ********** Begin Class ULyraCameraComponent Function FindCameraComponent ************************
struct Z_Construct_UFunction_ULyraCameraComponent_FindCameraComponent_Statics
{
	struct LyraCameraComponent_eventFindCameraComponent_Parms
	{
		const AActor* Actor;
		ULyraCameraComponent* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Lyra|Camera" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Returns the camera component if one exists on the specified actor.\n" },
#endif
		{ "ModuleRelativePath", "Camera/LyraCameraComponent.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Returns the camera component if one exists on the specified actor." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Actor_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Actor;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ULyraCameraComponent_FindCameraComponent_Statics::NewProp_Actor = { "Actor", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(LyraCameraComponent_eventFindCameraComponent_Parms, Actor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Actor_MetaData), NewProp_Actor_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ULyraCameraComponent_FindCameraComponent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(LyraCameraComponent_eventFindCameraComponent_Parms, ReturnValue), Z_Construct_UClass_ULyraCameraComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ULyraCameraComponent_FindCameraComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ULyraCameraComponent_FindCameraComponent_Statics::NewProp_Actor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ULyraCameraComponent_FindCameraComponent_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ULyraCameraComponent_FindCameraComponent_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ULyraCameraComponent_FindCameraComponent_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ULyraCameraComponent, nullptr, "FindCameraComponent", Z_Construct_UFunction_ULyraCameraComponent_FindCameraComponent_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ULyraCameraComponent_FindCameraComponent_Statics::PropPointers), sizeof(Z_Construct_UFunction_ULyraCameraComponent_FindCameraComponent_Statics::LyraCameraComponent_eventFindCameraComponent_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ULyraCameraComponent_FindCameraComponent_Statics::Function_MetaDataParams), Z_Construct_UFunction_ULyraCameraComponent_FindCameraComponent_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_ULyraCameraComponent_FindCameraComponent_Statics::LyraCameraComponent_eventFindCameraComponent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ULyraCameraComponent_FindCameraComponent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ULyraCameraComponent_FindCameraComponent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ULyraCameraComponent::execFindCameraComponent)
{
	P_GET_OBJECT(AActor,Z_Param_Actor);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(ULyraCameraComponent**)Z_Param__Result=ULyraCameraComponent::FindCameraComponent(Z_Param_Actor);
	P_NATIVE_END;
}
// ********** End Class ULyraCameraComponent Function FindCameraComponent **************************

// ********** Begin Class ULyraCameraComponent *****************************************************
void ULyraCameraComponent::StaticRegisterNativesULyraCameraComponent()
{
	UClass* Class = ULyraCameraComponent::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "FindCameraComponent", &ULyraCameraComponent::execFindCameraComponent },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_ULyraCameraComponent;
UClass* ULyraCameraComponent::GetPrivateStaticClass()
{
	using TClass = ULyraCameraComponent;
	if (!Z_Registration_Info_UClass_ULyraCameraComponent.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("LyraCameraComponent"),
			Z_Registration_Info_UClass_ULyraCameraComponent.InnerSingleton,
			StaticRegisterNativesULyraCameraComponent,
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
	return Z_Registration_Info_UClass_ULyraCameraComponent.InnerSingleton;
}
UClass* Z_Construct_UClass_ULyraCameraComponent_NoRegister()
{
	return ULyraCameraComponent::GetPrivateStaticClass();
}
struct Z_Construct_UClass_ULyraCameraComponent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * ULyraCameraComponent\n *\n *\x09The base camera component class used by this project.\n */" },
#endif
		{ "HideCategories", "Mobility Rendering LOD Trigger PhysicsVolume" },
		{ "IncludePath", "Camera/LyraCameraComponent.h" },
		{ "ModuleRelativePath", "Camera/LyraCameraComponent.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "ULyraCameraComponent\n\n    The base camera component class used by this project." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CameraModeStack_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Stack used to blend the camera modes.\n" },
#endif
		{ "ModuleRelativePath", "Camera/LyraCameraComponent.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Stack used to blend the camera modes." },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CameraModeStack;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ULyraCameraComponent_FindCameraComponent, "FindCameraComponent" }, // 1378546768
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ULyraCameraComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ULyraCameraComponent_Statics::NewProp_CameraModeStack = { "CameraModeStack", nullptr, (EPropertyFlags)0x0124080000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ULyraCameraComponent, CameraModeStack), Z_Construct_UClass_ULyraCameraModeStack_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CameraModeStack_MetaData), NewProp_CameraModeStack_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ULyraCameraComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ULyraCameraComponent_Statics::NewProp_CameraModeStack,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ULyraCameraComponent_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ULyraCameraComponent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UCameraComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_LyraGame,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ULyraCameraComponent_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ULyraCameraComponent_Statics::ClassParams = {
	&ULyraCameraComponent::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_ULyraCameraComponent_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_ULyraCameraComponent_Statics::PropPointers),
	0,
	0x00A000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ULyraCameraComponent_Statics::Class_MetaDataParams), Z_Construct_UClass_ULyraCameraComponent_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ULyraCameraComponent()
{
	if (!Z_Registration_Info_UClass_ULyraCameraComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ULyraCameraComponent.OuterSingleton, Z_Construct_UClass_ULyraCameraComponent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ULyraCameraComponent.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ULyraCameraComponent);
ULyraCameraComponent::~ULyraCameraComponent() {}
// ********** End Class ULyraCameraComponent *******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraCameraComponent_h__Script_LyraGame_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ULyraCameraComponent, ULyraCameraComponent::StaticClass, TEXT("ULyraCameraComponent"), &Z_Registration_Info_UClass_ULyraCameraComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ULyraCameraComponent), 3837775302U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraCameraComponent_h__Script_LyraGame_1703798096(TEXT("/Script/LyraGame"),
	Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraCameraComponent_h__Script_LyraGame_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraCameraComponent_h__Script_LyraGame_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
