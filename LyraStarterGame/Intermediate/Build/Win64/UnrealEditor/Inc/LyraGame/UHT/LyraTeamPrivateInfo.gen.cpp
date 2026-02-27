// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "LyraGame/Teams/LyraTeamPrivateInfo.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeLyraTeamPrivateInfo() {}

// ********** Begin Cross Module References ********************************************************
LYRAGAME_API UClass* Z_Construct_UClass_ALyraTeamInfoBase();
LYRAGAME_API UClass* Z_Construct_UClass_ALyraTeamPrivateInfo();
LYRAGAME_API UClass* Z_Construct_UClass_ALyraTeamPrivateInfo_NoRegister();
UPackage* Z_Construct_UPackage__Script_LyraGame();
// ********** End Cross Module References **********************************************************

// ********** Begin Class ALyraTeamPrivateInfo *****************************************************
void ALyraTeamPrivateInfo::StaticRegisterNativesALyraTeamPrivateInfo()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_ALyraTeamPrivateInfo;
UClass* ALyraTeamPrivateInfo::GetPrivateStaticClass()
{
	using TClass = ALyraTeamPrivateInfo;
	if (!Z_Registration_Info_UClass_ALyraTeamPrivateInfo.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("LyraTeamPrivateInfo"),
			Z_Registration_Info_UClass_ALyraTeamPrivateInfo.InnerSingleton,
			StaticRegisterNativesALyraTeamPrivateInfo,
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
	return Z_Registration_Info_UClass_ALyraTeamPrivateInfo.InnerSingleton;
}
UClass* Z_Construct_UClass_ALyraTeamPrivateInfo_NoRegister()
{
	return ALyraTeamPrivateInfo::GetPrivateStaticClass();
}
struct Z_Construct_UClass_ALyraTeamPrivateInfo_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "Teams/LyraTeamPrivateInfo.h" },
		{ "ModuleRelativePath", "Teams/LyraTeamPrivateInfo.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ALyraTeamPrivateInfo>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ALyraTeamPrivateInfo_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_ALyraTeamInfoBase,
	(UObject* (*)())Z_Construct_UPackage__Script_LyraGame,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ALyraTeamPrivateInfo_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ALyraTeamPrivateInfo_Statics::ClassParams = {
	&ALyraTeamPrivateInfo::StaticClass,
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
	0x008001A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ALyraTeamPrivateInfo_Statics::Class_MetaDataParams), Z_Construct_UClass_ALyraTeamPrivateInfo_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ALyraTeamPrivateInfo()
{
	if (!Z_Registration_Info_UClass_ALyraTeamPrivateInfo.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ALyraTeamPrivateInfo.OuterSingleton, Z_Construct_UClass_ALyraTeamPrivateInfo_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ALyraTeamPrivateInfo.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ALyraTeamPrivateInfo);
ALyraTeamPrivateInfo::~ALyraTeamPrivateInfo() {}
// ********** End Class ALyraTeamPrivateInfo *******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamPrivateInfo_h__Script_LyraGame_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ALyraTeamPrivateInfo, ALyraTeamPrivateInfo::StaticClass, TEXT("ALyraTeamPrivateInfo"), &Z_Registration_Info_UClass_ALyraTeamPrivateInfo, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ALyraTeamPrivateInfo), 2390858474U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamPrivateInfo_h__Script_LyraGame_3200496381(TEXT("/Script/LyraGame"),
	Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamPrivateInfo_h__Script_LyraGame_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamPrivateInfo_h__Script_LyraGame_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
