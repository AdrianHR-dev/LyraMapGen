// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "LyraEditor/Commandlets/ContentValidationCommandlet.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeContentValidationCommandlet() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UCommandlet();
LYRAEDITOR_API UClass* Z_Construct_UClass_UContentValidationCommandlet();
LYRAEDITOR_API UClass* Z_Construct_UClass_UContentValidationCommandlet_NoRegister();
UPackage* Z_Construct_UPackage__Script_LyraEditor();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UContentValidationCommandlet *********************************************
void UContentValidationCommandlet::StaticRegisterNativesUContentValidationCommandlet()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UContentValidationCommandlet;
UClass* UContentValidationCommandlet::GetPrivateStaticClass()
{
	using TClass = UContentValidationCommandlet;
	if (!Z_Registration_Info_UClass_UContentValidationCommandlet.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("ContentValidationCommandlet"),
			Z_Registration_Info_UClass_UContentValidationCommandlet.InnerSingleton,
			StaticRegisterNativesUContentValidationCommandlet,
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
	return Z_Registration_Info_UClass_UContentValidationCommandlet.InnerSingleton;
}
UClass* Z_Construct_UClass_UContentValidationCommandlet_NoRegister()
{
	return UContentValidationCommandlet::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UContentValidationCommandlet_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Commandlets/ContentValidationCommandlet.h" },
		{ "ModuleRelativePath", "Commandlets/ContentValidationCommandlet.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UContentValidationCommandlet>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UContentValidationCommandlet_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UCommandlet,
	(UObject* (*)())Z_Construct_UPackage__Script_LyraEditor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UContentValidationCommandlet_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UContentValidationCommandlet_Statics::ClassParams = {
	&UContentValidationCommandlet::StaticClass,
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
	0x000000A8u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UContentValidationCommandlet_Statics::Class_MetaDataParams), Z_Construct_UClass_UContentValidationCommandlet_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UContentValidationCommandlet()
{
	if (!Z_Registration_Info_UClass_UContentValidationCommandlet.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UContentValidationCommandlet.OuterSingleton, Z_Construct_UClass_UContentValidationCommandlet_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UContentValidationCommandlet.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UContentValidationCommandlet);
UContentValidationCommandlet::~UContentValidationCommandlet() {}
// ********** End Class UContentValidationCommandlet ***********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraEditor_Commandlets_ContentValidationCommandlet_h__Script_LyraEditor_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UContentValidationCommandlet, UContentValidationCommandlet::StaticClass, TEXT("UContentValidationCommandlet"), &Z_Registration_Info_UClass_UContentValidationCommandlet, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UContentValidationCommandlet), 2998896677U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraEditor_Commandlets_ContentValidationCommandlet_h__Script_LyraEditor_2486198590(TEXT("/Script/LyraEditor"),
	Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraEditor_Commandlets_ContentValidationCommandlet_h__Script_LyraEditor_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraEditor_Commandlets_ContentValidationCommandlet_h__Script_LyraEditor_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
