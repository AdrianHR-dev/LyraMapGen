// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "LevelGeneratorCPP.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeLevelGeneratorCPP() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AActor();
LYRAGAME_API UClass* Z_Construct_UClass_ALevelGeneratorCPP();
LYRAGAME_API UClass* Z_Construct_UClass_ALevelGeneratorCPP_NoRegister();
UPackage* Z_Construct_UPackage__Script_LyraGame();
// ********** End Cross Module References **********************************************************

// ********** Begin Class ALevelGeneratorCPP Function GenerateMap **********************************
struct Z_Construct_UFunction_ALevelGeneratorCPP_GenerateMap_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/LevelGeneratorCPP.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ALevelGeneratorCPP_GenerateMap_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ALevelGeneratorCPP, nullptr, "GenerateMap", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ALevelGeneratorCPP_GenerateMap_Statics::Function_MetaDataParams), Z_Construct_UFunction_ALevelGeneratorCPP_GenerateMap_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_ALevelGeneratorCPP_GenerateMap()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ALevelGeneratorCPP_GenerateMap_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ALevelGeneratorCPP::execGenerateMap)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->GenerateMap();
	P_NATIVE_END;
}
// ********** End Class ALevelGeneratorCPP Function GenerateMap ************************************

// ********** Begin Class ALevelGeneratorCPP *******************************************************
void ALevelGeneratorCPP::StaticRegisterNativesALevelGeneratorCPP()
{
	UClass* Class = ALevelGeneratorCPP::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "GenerateMap", &ALevelGeneratorCPP::execGenerateMap },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_ALevelGeneratorCPP;
UClass* ALevelGeneratorCPP::GetPrivateStaticClass()
{
	using TClass = ALevelGeneratorCPP;
	if (!Z_Registration_Info_UClass_ALevelGeneratorCPP.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("LevelGeneratorCPP"),
			Z_Registration_Info_UClass_ALevelGeneratorCPP.InnerSingleton,
			StaticRegisterNativesALevelGeneratorCPP,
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
	return Z_Registration_Info_UClass_ALevelGeneratorCPP.InnerSingleton;
}
UClass* Z_Construct_UClass_ALevelGeneratorCPP_NoRegister()
{
	return ALevelGeneratorCPP::GetPrivateStaticClass();
}
struct Z_Construct_UClass_ALevelGeneratorCPP_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "BlueprintType", "true" },
		{ "ClassGroupNames", "Custom" },
		{ "IncludePath", "LevelGeneratorCPP.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/LevelGeneratorCPP.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_m_tileMap_MetaData[] = {
		{ "Category", "LevelGeneratorCPP" },
		{ "ModuleRelativePath", "Public/LevelGeneratorCPP.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_m_offset_MetaData[] = {
		{ "Category", "LevelGeneratorCPP" },
		{ "ModuleRelativePath", "Public/LevelGeneratorCPP.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_m_tileMap_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_m_tileMap;
	static const UECodeGen_Private::FIntPropertyParams NewProp_m_offset;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ALevelGeneratorCPP_GenerateMap, "GenerateMap" }, // 1143110100
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ALevelGeneratorCPP>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ALevelGeneratorCPP_Statics::NewProp_m_tileMap_Inner = { "m_tileMap", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_ALevelGeneratorCPP_Statics::NewProp_m_tileMap = { "m_tileMap", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALevelGeneratorCPP, m_tileMap), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_m_tileMap_MetaData), NewProp_m_tileMap_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ALevelGeneratorCPP_Statics::NewProp_m_offset = { "m_offset", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALevelGeneratorCPP, m_offset), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_m_offset_MetaData), NewProp_m_offset_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ALevelGeneratorCPP_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALevelGeneratorCPP_Statics::NewProp_m_tileMap_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALevelGeneratorCPP_Statics::NewProp_m_tileMap,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALevelGeneratorCPP_Statics::NewProp_m_offset,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ALevelGeneratorCPP_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ALevelGeneratorCPP_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_LyraGame,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ALevelGeneratorCPP_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ALevelGeneratorCPP_Statics::ClassParams = {
	&ALevelGeneratorCPP::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_ALevelGeneratorCPP_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_ALevelGeneratorCPP_Statics::PropPointers),
	0,
	0x009001A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ALevelGeneratorCPP_Statics::Class_MetaDataParams), Z_Construct_UClass_ALevelGeneratorCPP_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ALevelGeneratorCPP()
{
	if (!Z_Registration_Info_UClass_ALevelGeneratorCPP.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ALevelGeneratorCPP.OuterSingleton, Z_Construct_UClass_ALevelGeneratorCPP_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ALevelGeneratorCPP.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ALevelGeneratorCPP);
ALevelGeneratorCPP::~ALevelGeneratorCPP() {}
// ********** End Class ALevelGeneratorCPP *********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_LevelGeneratorCPP_h__Script_LyraGame_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ALevelGeneratorCPP, ALevelGeneratorCPP::StaticClass, TEXT("ALevelGeneratorCPP"), &Z_Registration_Info_UClass_ALevelGeneratorCPP, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ALevelGeneratorCPP), 49172562U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_LevelGeneratorCPP_h__Script_LyraGame_1447578406(TEXT("/Script/LyraGame"),
	Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_LevelGeneratorCPP_h__Script_LyraGame_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_LevelGeneratorCPP_h__Script_LyraGame_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
