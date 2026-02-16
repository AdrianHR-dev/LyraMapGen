// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "LyraEditor/Validation/EditorValidator_Load.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeEditorValidator_Load() {}

// ********** Begin Cross Module References ********************************************************
LYRAEDITOR_API UClass* Z_Construct_UClass_UEditorValidator();
LYRAEDITOR_API UClass* Z_Construct_UClass_UEditorValidator_Load();
LYRAEDITOR_API UClass* Z_Construct_UClass_UEditorValidator_Load_NoRegister();
UPackage* Z_Construct_UPackage__Script_LyraEditor();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UEditorValidator_Load ****************************************************
void UEditorValidator_Load::StaticRegisterNativesUEditorValidator_Load()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UEditorValidator_Load;
UClass* UEditorValidator_Load::GetPrivateStaticClass()
{
	using TClass = UEditorValidator_Load;
	if (!Z_Registration_Info_UClass_UEditorValidator_Load.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("EditorValidator_Load"),
			Z_Registration_Info_UClass_UEditorValidator_Load.InnerSingleton,
			StaticRegisterNativesUEditorValidator_Load,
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
	return Z_Registration_Info_UClass_UEditorValidator_Load.InnerSingleton;
}
UClass* Z_Construct_UClass_UEditorValidator_Load_NoRegister()
{
	return UEditorValidator_Load::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UEditorValidator_Load_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Validation/EditorValidator_Load.h" },
		{ "ModuleRelativePath", "Validation/EditorValidator_Load.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UEditorValidator_Load>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UEditorValidator_Load_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UEditorValidator,
	(UObject* (*)())Z_Construct_UPackage__Script_LyraEditor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UEditorValidator_Load_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UEditorValidator_Load_Statics::ClassParams = {
	&UEditorValidator_Load::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UEditorValidator_Load_Statics::Class_MetaDataParams), Z_Construct_UClass_UEditorValidator_Load_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UEditorValidator_Load()
{
	if (!Z_Registration_Info_UClass_UEditorValidator_Load.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UEditorValidator_Load.OuterSingleton, Z_Construct_UClass_UEditorValidator_Load_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UEditorValidator_Load.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UEditorValidator_Load);
UEditorValidator_Load::~UEditorValidator_Load() {}
// ********** End Class UEditorValidator_Load ******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraEditor_Validation_EditorValidator_Load_h__Script_LyraEditor_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UEditorValidator_Load, UEditorValidator_Load::StaticClass, TEXT("UEditorValidator_Load"), &Z_Registration_Info_UClass_UEditorValidator_Load, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UEditorValidator_Load), 2627643479U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraEditor_Validation_EditorValidator_Load_h__Script_LyraEditor_1275787215(TEXT("/Script/LyraEditor"),
	Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraEditor_Validation_EditorValidator_Load_h__Script_LyraEditor_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraEditor_Validation_EditorValidator_Load_h__Script_LyraEditor_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
