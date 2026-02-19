// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "LyraEditor/Validation/EditorValidator_MaterialFunctions.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeEditorValidator_MaterialFunctions() {}

// ********** Begin Cross Module References ********************************************************
LYRAEDITOR_API UClass* Z_Construct_UClass_UEditorValidator();
LYRAEDITOR_API UClass* Z_Construct_UClass_UEditorValidator_MaterialFunctions();
LYRAEDITOR_API UClass* Z_Construct_UClass_UEditorValidator_MaterialFunctions_NoRegister();
UPackage* Z_Construct_UPackage__Script_LyraEditor();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UEditorValidator_MaterialFunctions ***************************************
void UEditorValidator_MaterialFunctions::StaticRegisterNativesUEditorValidator_MaterialFunctions()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UEditorValidator_MaterialFunctions;
UClass* UEditorValidator_MaterialFunctions::GetPrivateStaticClass()
{
	using TClass = UEditorValidator_MaterialFunctions;
	if (!Z_Registration_Info_UClass_UEditorValidator_MaterialFunctions.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("EditorValidator_MaterialFunctions"),
			Z_Registration_Info_UClass_UEditorValidator_MaterialFunctions.InnerSingleton,
			StaticRegisterNativesUEditorValidator_MaterialFunctions,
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
	return Z_Registration_Info_UClass_UEditorValidator_MaterialFunctions.InnerSingleton;
}
UClass* Z_Construct_UClass_UEditorValidator_MaterialFunctions_NoRegister()
{
	return UEditorValidator_MaterialFunctions::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UEditorValidator_MaterialFunctions_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Validation/EditorValidator_MaterialFunctions.h" },
		{ "ModuleRelativePath", "Validation/EditorValidator_MaterialFunctions.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UEditorValidator_MaterialFunctions>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UEditorValidator_MaterialFunctions_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UEditorValidator,
	(UObject* (*)())Z_Construct_UPackage__Script_LyraEditor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UEditorValidator_MaterialFunctions_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UEditorValidator_MaterialFunctions_Statics::ClassParams = {
	&UEditorValidator_MaterialFunctions::StaticClass,
	"Editor",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x000000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UEditorValidator_MaterialFunctions_Statics::Class_MetaDataParams), Z_Construct_UClass_UEditorValidator_MaterialFunctions_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UEditorValidator_MaterialFunctions()
{
	if (!Z_Registration_Info_UClass_UEditorValidator_MaterialFunctions.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UEditorValidator_MaterialFunctions.OuterSingleton, Z_Construct_UClass_UEditorValidator_MaterialFunctions_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UEditorValidator_MaterialFunctions.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UEditorValidator_MaterialFunctions);
UEditorValidator_MaterialFunctions::~UEditorValidator_MaterialFunctions() {}
// ********** End Class UEditorValidator_MaterialFunctions *****************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraEditor_Validation_EditorValidator_MaterialFunctions_h__Script_LyraEditor_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UEditorValidator_MaterialFunctions, UEditorValidator_MaterialFunctions::StaticClass, TEXT("UEditorValidator_MaterialFunctions"), &Z_Registration_Info_UClass_UEditorValidator_MaterialFunctions, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UEditorValidator_MaterialFunctions), 3725125031U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraEditor_Validation_EditorValidator_MaterialFunctions_h__Script_LyraEditor_2024827750(TEXT("/Script/LyraEditor"),
	Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraEditor_Validation_EditorValidator_MaterialFunctions_h__Script_LyraEditor_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraEditor_Validation_EditorValidator_MaterialFunctions_h__Script_LyraEditor_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
