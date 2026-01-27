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
LYRAGAME_API UClass* Z_Construct_UClass_AGenMap_NoRegister();
LYRAGAME_API UClass* Z_Construct_UClass_ALevelGeneratorCPP();
LYRAGAME_API UClass* Z_Construct_UClass_ALevelGeneratorCPP_NoRegister();
UPackage* Z_Construct_UPackage__Script_LyraGame();
// ********** End Cross Module References **********************************************************

// ********** Begin Class ALevelGeneratorCPP Function AnalyseMaps **********************************
struct Z_Construct_UFunction_ALevelGeneratorCPP_AnalyseMaps_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/LevelGeneratorCPP.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ALevelGeneratorCPP_AnalyseMaps_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ALevelGeneratorCPP, nullptr, "AnalyseMaps", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ALevelGeneratorCPP_AnalyseMaps_Statics::Function_MetaDataParams), Z_Construct_UFunction_ALevelGeneratorCPP_AnalyseMaps_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_ALevelGeneratorCPP_AnalyseMaps()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ALevelGeneratorCPP_AnalyseMaps_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ALevelGeneratorCPP::execAnalyseMaps)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->AnalyseMaps();
	P_NATIVE_END;
}
// ********** End Class ALevelGeneratorCPP Function AnalyseMaps ************************************

// ********** Begin Class ALevelGeneratorCPP Function EvolveMaps ***********************************
struct Z_Construct_UFunction_ALevelGeneratorCPP_EvolveMaps_Statics
{
	struct LevelGeneratorCPP_eventEvolveMaps_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/LevelGeneratorCPP.h" },
	};
#endif // WITH_METADATA
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_ALevelGeneratorCPP_EvolveMaps_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((LevelGeneratorCPP_eventEvolveMaps_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ALevelGeneratorCPP_EvolveMaps_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(LevelGeneratorCPP_eventEvolveMaps_Parms), &Z_Construct_UFunction_ALevelGeneratorCPP_EvolveMaps_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ALevelGeneratorCPP_EvolveMaps_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALevelGeneratorCPP_EvolveMaps_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ALevelGeneratorCPP_EvolveMaps_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ALevelGeneratorCPP_EvolveMaps_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ALevelGeneratorCPP, nullptr, "EvolveMaps", Z_Construct_UFunction_ALevelGeneratorCPP_EvolveMaps_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ALevelGeneratorCPP_EvolveMaps_Statics::PropPointers), sizeof(Z_Construct_UFunction_ALevelGeneratorCPP_EvolveMaps_Statics::LevelGeneratorCPP_eventEvolveMaps_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ALevelGeneratorCPP_EvolveMaps_Statics::Function_MetaDataParams), Z_Construct_UFunction_ALevelGeneratorCPP_EvolveMaps_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_ALevelGeneratorCPP_EvolveMaps_Statics::LevelGeneratorCPP_eventEvolveMaps_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ALevelGeneratorCPP_EvolveMaps()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ALevelGeneratorCPP_EvolveMaps_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ALevelGeneratorCPP::execEvolveMaps)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->EvolveMaps();
	P_NATIVE_END;
}
// ********** End Class ALevelGeneratorCPP Function EvolveMaps *************************************

// ********** Begin Class ALevelGeneratorCPP Function PopulateMaps *********************************
struct Z_Construct_UFunction_ALevelGeneratorCPP_PopulateMaps_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/LevelGeneratorCPP.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ALevelGeneratorCPP_PopulateMaps_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ALevelGeneratorCPP, nullptr, "PopulateMaps", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ALevelGeneratorCPP_PopulateMaps_Statics::Function_MetaDataParams), Z_Construct_UFunction_ALevelGeneratorCPP_PopulateMaps_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_ALevelGeneratorCPP_PopulateMaps()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ALevelGeneratorCPP_PopulateMaps_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ALevelGeneratorCPP::execPopulateMaps)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->PopulateMaps();
	P_NATIVE_END;
}
// ********** End Class ALevelGeneratorCPP Function PopulateMaps ***********************************

// ********** Begin Class ALevelGeneratorCPP *******************************************************
void ALevelGeneratorCPP::StaticRegisterNativesALevelGeneratorCPP()
{
	UClass* Class = ALevelGeneratorCPP::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "AnalyseMaps", &ALevelGeneratorCPP::execAnalyseMaps },
		{ "EvolveMaps", &ALevelGeneratorCPP::execEvolveMaps },
		{ "PopulateMaps", &ALevelGeneratorCPP::execPopulateMaps },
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
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_m_offset_MetaData[] = {
		{ "Category", "LevelGeneratorCPP" },
		{ "ModuleRelativePath", "Public/LevelGeneratorCPP.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_m_maps_MetaData[] = {
		{ "Category", "LevelGeneratorCPP" },
		{ "ModuleRelativePath", "Public/LevelGeneratorCPP.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_m_finalMap_MetaData[] = {
		{ "Category", "LevelGeneratorCPP" },
		{ "ModuleRelativePath", "Public/LevelGeneratorCPP.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_m_offset;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_m_maps_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_m_maps;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_m_finalMap;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ALevelGeneratorCPP_AnalyseMaps, "AnalyseMaps" }, // 3189050869
		{ &Z_Construct_UFunction_ALevelGeneratorCPP_EvolveMaps, "EvolveMaps" }, // 762483148
		{ &Z_Construct_UFunction_ALevelGeneratorCPP_PopulateMaps, "PopulateMaps" }, // 4251159986
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ALevelGeneratorCPP>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ALevelGeneratorCPP_Statics::NewProp_m_offset = { "m_offset", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALevelGeneratorCPP, m_offset), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_m_offset_MetaData), NewProp_m_offset_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ALevelGeneratorCPP_Statics::NewProp_m_maps_Inner = { "m_maps", nullptr, (EPropertyFlags)0x0104000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_AGenMap_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_ALevelGeneratorCPP_Statics::NewProp_m_maps = { "m_maps", nullptr, (EPropertyFlags)0x0114000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALevelGeneratorCPP, m_maps), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_m_maps_MetaData), NewProp_m_maps_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ALevelGeneratorCPP_Statics::NewProp_m_finalMap = { "m_finalMap", nullptr, (EPropertyFlags)0x0114000000000005, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALevelGeneratorCPP, m_finalMap), Z_Construct_UClass_AGenMap_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_m_finalMap_MetaData), NewProp_m_finalMap_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ALevelGeneratorCPP_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALevelGeneratorCPP_Statics::NewProp_m_offset,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALevelGeneratorCPP_Statics::NewProp_m_maps_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALevelGeneratorCPP_Statics::NewProp_m_maps,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALevelGeneratorCPP_Statics::NewProp_m_finalMap,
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
		{ Z_Construct_UClass_ALevelGeneratorCPP, ALevelGeneratorCPP::StaticClass, TEXT("ALevelGeneratorCPP"), &Z_Registration_Info_UClass_ALevelGeneratorCPP, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ALevelGeneratorCPP), 1602562698U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_LevelGeneratorCPP_h__Script_LyraGame_2756679023(TEXT("/Script/LyraGame"),
	Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_LevelGeneratorCPP_h__Script_LyraGame_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_LevelGeneratorCPP_h__Script_LyraGame_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
