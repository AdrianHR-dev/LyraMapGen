// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "LyraGame/Tests/LyraTestControllerBootTest.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeLyraTestControllerBootTest() {}

// ********** Begin Cross Module References ********************************************************
GAUNTLET_API UClass* Z_Construct_UClass_UGauntletTestControllerBootTest();
LYRAGAME_API UClass* Z_Construct_UClass_ULyraTestControllerBootTest();
LYRAGAME_API UClass* Z_Construct_UClass_ULyraTestControllerBootTest_NoRegister();
UPackage* Z_Construct_UPackage__Script_LyraGame();
// ********** End Cross Module References **********************************************************

// ********** Begin Class ULyraTestControllerBootTest **********************************************
void ULyraTestControllerBootTest::StaticRegisterNativesULyraTestControllerBootTest()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_ULyraTestControllerBootTest;
UClass* ULyraTestControllerBootTest::GetPrivateStaticClass()
{
	using TClass = ULyraTestControllerBootTest;
	if (!Z_Registration_Info_UClass_ULyraTestControllerBootTest.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("LyraTestControllerBootTest"),
			Z_Registration_Info_UClass_ULyraTestControllerBootTest.InnerSingleton,
			StaticRegisterNativesULyraTestControllerBootTest,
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
	return Z_Registration_Info_UClass_ULyraTestControllerBootTest.InnerSingleton;
}
UClass* Z_Construct_UClass_ULyraTestControllerBootTest_NoRegister()
{
	return ULyraTestControllerBootTest::GetPrivateStaticClass();
}
struct Z_Construct_UClass_ULyraTestControllerBootTest_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Tests/LyraTestControllerBootTest.h" },
		{ "ModuleRelativePath", "Tests/LyraTestControllerBootTest.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ULyraTestControllerBootTest>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ULyraTestControllerBootTest_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UGauntletTestControllerBootTest,
	(UObject* (*)())Z_Construct_UPackage__Script_LyraGame,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ULyraTestControllerBootTest_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ULyraTestControllerBootTest_Statics::ClassParams = {
	&ULyraTestControllerBootTest::StaticClass,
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
	0x000000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ULyraTestControllerBootTest_Statics::Class_MetaDataParams), Z_Construct_UClass_ULyraTestControllerBootTest_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ULyraTestControllerBootTest()
{
	if (!Z_Registration_Info_UClass_ULyraTestControllerBootTest.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ULyraTestControllerBootTest.OuterSingleton, Z_Construct_UClass_ULyraTestControllerBootTest_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ULyraTestControllerBootTest.OuterSingleton;
}
ULyraTestControllerBootTest::ULyraTestControllerBootTest(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(ULyraTestControllerBootTest);
ULyraTestControllerBootTest::~ULyraTestControllerBootTest() {}
// ********** End Class ULyraTestControllerBootTest ************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Tests_LyraTestControllerBootTest_h__Script_LyraGame_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ULyraTestControllerBootTest, ULyraTestControllerBootTest::StaticClass, TEXT("ULyraTestControllerBootTest"), &Z_Registration_Info_UClass_ULyraTestControllerBootTest, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ULyraTestControllerBootTest), 4166931120U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Tests_LyraTestControllerBootTest_h__Script_LyraGame_4000229454(TEXT("/Script/LyraGame"),
	Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Tests_LyraTestControllerBootTest_h__Script_LyraGame_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Tests_LyraTestControllerBootTest_h__Script_LyraGame_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
