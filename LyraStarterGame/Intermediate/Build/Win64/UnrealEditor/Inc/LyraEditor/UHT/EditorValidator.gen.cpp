// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "LyraEditor/Validation/EditorValidator.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeEditorValidator() {}

// ********** Begin Cross Module References ********************************************************
DATAVALIDATION_API UClass* Z_Construct_UClass_UEditorValidatorBase();
LYRAEDITOR_API UClass* Z_Construct_UClass_UEditorValidator();
LYRAEDITOR_API UClass* Z_Construct_UClass_UEditorValidator_NoRegister();
UPackage* Z_Construct_UPackage__Script_LyraEditor();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UEditorValidator *********************************************************
void UEditorValidator::StaticRegisterNativesUEditorValidator()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UEditorValidator;
UClass* UEditorValidator::GetPrivateStaticClass()
{
	using TClass = UEditorValidator;
	if (!Z_Registration_Info_UClass_UEditorValidator.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("EditorValidator"),
			Z_Registration_Info_UClass_UEditorValidator.InnerSingleton,
			StaticRegisterNativesUEditorValidator,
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
	return Z_Registration_Info_UClass_UEditorValidator.InnerSingleton;
}
UClass* Z_Construct_UClass_UEditorValidator_NoRegister()
{
	return UEditorValidator::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UEditorValidator_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Validation/EditorValidator.h" },
		{ "ModuleRelativePath", "Validation/EditorValidator.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UEditorValidator>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UEditorValidator_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UEditorValidatorBase,
	(UObject* (*)())Z_Construct_UPackage__Script_LyraEditor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UEditorValidator_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UEditorValidator_Statics::ClassParams = {
	&UEditorValidator::StaticClass,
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
	0x000000A5u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UEditorValidator_Statics::Class_MetaDataParams), Z_Construct_UClass_UEditorValidator_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UEditorValidator()
{
	if (!Z_Registration_Info_UClass_UEditorValidator.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UEditorValidator.OuterSingleton, Z_Construct_UClass_UEditorValidator_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UEditorValidator.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UEditorValidator);
UEditorValidator::~UEditorValidator() {}
// ********** End Class UEditorValidator ***********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraEditor_Validation_EditorValidator_h__Script_LyraEditor_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UEditorValidator, UEditorValidator::StaticClass, TEXT("UEditorValidator"), &Z_Registration_Info_UClass_UEditorValidator, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UEditorValidator), 1885071538U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraEditor_Validation_EditorValidator_h__Script_LyraEditor_3656681549(TEXT("/Script/LyraEditor"),
	Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraEditor_Validation_EditorValidator_h__Script_LyraEditor_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraEditor_Validation_EditorValidator_h__Script_LyraEditor_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
