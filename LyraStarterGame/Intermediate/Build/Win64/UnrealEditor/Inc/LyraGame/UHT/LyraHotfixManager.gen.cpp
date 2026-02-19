// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "LyraGame/Hotfix/LyraHotfixManager.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeLyraHotfixManager() {}

// ********** Begin Cross Module References ********************************************************
HOTFIX_API UClass* Z_Construct_UClass_UOnlineHotfixManager();
LYRAGAME_API UClass* Z_Construct_UClass_ULyraHotfixManager();
LYRAGAME_API UClass* Z_Construct_UClass_ULyraHotfixManager_NoRegister();
UPackage* Z_Construct_UPackage__Script_LyraGame();
// ********** End Cross Module References **********************************************************

// ********** Begin Class ULyraHotfixManager *******************************************************
void ULyraHotfixManager::StaticRegisterNativesULyraHotfixManager()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_ULyraHotfixManager;
UClass* ULyraHotfixManager::GetPrivateStaticClass()
{
	using TClass = ULyraHotfixManager;
	if (!Z_Registration_Info_UClass_ULyraHotfixManager.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("LyraHotfixManager"),
			Z_Registration_Info_UClass_ULyraHotfixManager.InnerSingleton,
			StaticRegisterNativesULyraHotfixManager,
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
	return Z_Registration_Info_UClass_ULyraHotfixManager.InnerSingleton;
}
UClass* Z_Construct_UClass_ULyraHotfixManager_NoRegister()
{
	return ULyraHotfixManager::GetPrivateStaticClass();
}
struct Z_Construct_UClass_ULyraHotfixManager_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Hotfix/LyraHotfixManager.h" },
		{ "ModuleRelativePath", "Hotfix/LyraHotfixManager.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ULyraHotfixManager>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ULyraHotfixManager_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UOnlineHotfixManager,
	(UObject* (*)())Z_Construct_UPackage__Script_LyraGame,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ULyraHotfixManager_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ULyraHotfixManager_Statics::ClassParams = {
	&ULyraHotfixManager::StaticClass,
	"Engine",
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ULyraHotfixManager_Statics::Class_MetaDataParams), Z_Construct_UClass_ULyraHotfixManager_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ULyraHotfixManager()
{
	if (!Z_Registration_Info_UClass_ULyraHotfixManager.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ULyraHotfixManager.OuterSingleton, Z_Construct_UClass_ULyraHotfixManager_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ULyraHotfixManager.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ULyraHotfixManager);
// ********** End Class ULyraHotfixManager *********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Hotfix_LyraHotfixManager_h__Script_LyraGame_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ULyraHotfixManager, ULyraHotfixManager::StaticClass, TEXT("ULyraHotfixManager"), &Z_Registration_Info_UClass_ULyraHotfixManager, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ULyraHotfixManager), 2465073536U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Hotfix_LyraHotfixManager_h__Script_LyraGame_2094435017(TEXT("/Script/LyraGame"),
	Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Hotfix_LyraHotfixManager_h__Script_LyraGame_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Hotfix_LyraHotfixManager_h__Script_LyraGame_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
