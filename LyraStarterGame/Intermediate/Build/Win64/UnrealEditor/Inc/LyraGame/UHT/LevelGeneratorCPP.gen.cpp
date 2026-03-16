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
LYRAGAME_API UClass* Z_Construct_UClass_ATileMap_NoRegister();
UPackage* Z_Construct_UPackage__Script_LyraGame();
// ********** End Cross Module References **********************************************************

// ********** Begin Class ALevelGeneratorCPP Function m_ClearMaps **********************************
struct Z_Construct_UFunction_ALevelGeneratorCPP_m_ClearMaps_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/LevelGeneratorCPP.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ALevelGeneratorCPP_m_ClearMaps_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ALevelGeneratorCPP, nullptr, "m_ClearMaps", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ALevelGeneratorCPP_m_ClearMaps_Statics::Function_MetaDataParams), Z_Construct_UFunction_ALevelGeneratorCPP_m_ClearMaps_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_ALevelGeneratorCPP_m_ClearMaps()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ALevelGeneratorCPP_m_ClearMaps_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ALevelGeneratorCPP::execm_ClearMaps)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->m_ClearMaps();
	P_NATIVE_END;
}
// ********** End Class ALevelGeneratorCPP Function m_ClearMaps ************************************

// ********** Begin Class ALevelGeneratorCPP Function m_CompareMaps ********************************
struct Z_Construct_UFunction_ALevelGeneratorCPP_m_CompareMaps_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/LevelGeneratorCPP.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ALevelGeneratorCPP_m_CompareMaps_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ALevelGeneratorCPP, nullptr, "m_CompareMaps", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ALevelGeneratorCPP_m_CompareMaps_Statics::Function_MetaDataParams), Z_Construct_UFunction_ALevelGeneratorCPP_m_CompareMaps_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_ALevelGeneratorCPP_m_CompareMaps()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ALevelGeneratorCPP_m_CompareMaps_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ALevelGeneratorCPP::execm_CompareMaps)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->m_CompareMaps();
	P_NATIVE_END;
}
// ********** End Class ALevelGeneratorCPP Function m_CompareMaps **********************************

// ********** Begin Class ALevelGeneratorCPP Function m_GenMap *************************************
struct Z_Construct_UFunction_ALevelGeneratorCPP_m_GenMap_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/LevelGeneratorCPP.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ALevelGeneratorCPP_m_GenMap_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ALevelGeneratorCPP, nullptr, "m_GenMap", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ALevelGeneratorCPP_m_GenMap_Statics::Function_MetaDataParams), Z_Construct_UFunction_ALevelGeneratorCPP_m_GenMap_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_ALevelGeneratorCPP_m_GenMap()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ALevelGeneratorCPP_m_GenMap_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ALevelGeneratorCPP::execm_GenMap)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->m_GenMap();
	P_NATIVE_END;
}
// ********** End Class ALevelGeneratorCPP Function m_GenMap ***************************************

// ********** Begin Class ALevelGeneratorCPP Function m_GetFitness *********************************
struct Z_Construct_UFunction_ALevelGeneratorCPP_m_GetFitness_Statics
{
	struct LevelGeneratorCPP_eventm_GetFitness_Parms
	{
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/LevelGeneratorCPP.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ALevelGeneratorCPP_m_GetFitness_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(LevelGeneratorCPP_eventm_GetFitness_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ALevelGeneratorCPP_m_GetFitness_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALevelGeneratorCPP_m_GetFitness_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ALevelGeneratorCPP_m_GetFitness_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ALevelGeneratorCPP_m_GetFitness_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ALevelGeneratorCPP, nullptr, "m_GetFitness", Z_Construct_UFunction_ALevelGeneratorCPP_m_GetFitness_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ALevelGeneratorCPP_m_GetFitness_Statics::PropPointers), sizeof(Z_Construct_UFunction_ALevelGeneratorCPP_m_GetFitness_Statics::LevelGeneratorCPP_eventm_GetFitness_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ALevelGeneratorCPP_m_GetFitness_Statics::Function_MetaDataParams), Z_Construct_UFunction_ALevelGeneratorCPP_m_GetFitness_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_ALevelGeneratorCPP_m_GetFitness_Statics::LevelGeneratorCPP_eventm_GetFitness_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ALevelGeneratorCPP_m_GetFitness()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ALevelGeneratorCPP_m_GetFitness_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ALevelGeneratorCPP::execm_GetFitness)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->m_GetFitness();
	P_NATIVE_END;
}
// ********** End Class ALevelGeneratorCPP Function m_GetFitness ***********************************

// ********** Begin Class ALevelGeneratorCPP *******************************************************
void ALevelGeneratorCPP::StaticRegisterNativesALevelGeneratorCPP()
{
	UClass* Class = ALevelGeneratorCPP::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "m_ClearMaps", &ALevelGeneratorCPP::execm_ClearMaps },
		{ "m_CompareMaps", &ALevelGeneratorCPP::execm_CompareMaps },
		{ "m_GenMap", &ALevelGeneratorCPP::execm_GenMap },
		{ "m_GetFitness", &ALevelGeneratorCPP::execm_GetFitness },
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
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_m_population_MetaData[] = {
		{ "Category", "LevelGeneratorCPP" },
		{ "ModuleRelativePath", "Public/LevelGeneratorCPP.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_m_genCount_MetaData[] = {
		{ "Category", "LevelGeneratorCPP" },
		{ "ModuleRelativePath", "Public/LevelGeneratorCPP.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_m_genComplete_MetaData[] = {
		{ "Category", "LevelGeneratorCPP" },
		{ "ModuleRelativePath", "Public/LevelGeneratorCPP.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_m_finalMap_MetaData[] = {
		{ "Category", "LevelGeneratorCPP" },
		{ "ModuleRelativePath", "Public/LevelGeneratorCPP.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_m_maps_MetaData[] = {
		{ "Category", "LevelGeneratorCPP" },
		{ "ModuleRelativePath", "Public/LevelGeneratorCPP.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_m_offset;
	static const UECodeGen_Private::FIntPropertyParams NewProp_m_population;
	static const UECodeGen_Private::FIntPropertyParams NewProp_m_genCount;
	static void NewProp_m_genComplete_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_m_genComplete;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_m_finalMap;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_m_maps_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_m_maps;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ALevelGeneratorCPP_m_ClearMaps, "m_ClearMaps" }, // 4171474571
		{ &Z_Construct_UFunction_ALevelGeneratorCPP_m_CompareMaps, "m_CompareMaps" }, // 1785514611
		{ &Z_Construct_UFunction_ALevelGeneratorCPP_m_GenMap, "m_GenMap" }, // 1134817768
		{ &Z_Construct_UFunction_ALevelGeneratorCPP_m_GetFitness, "m_GetFitness" }, // 2306681851
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ALevelGeneratorCPP>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ALevelGeneratorCPP_Statics::NewProp_m_offset = { "m_offset", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALevelGeneratorCPP, m_offset), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_m_offset_MetaData), NewProp_m_offset_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ALevelGeneratorCPP_Statics::NewProp_m_population = { "m_population", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALevelGeneratorCPP, m_population), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_m_population_MetaData), NewProp_m_population_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ALevelGeneratorCPP_Statics::NewProp_m_genCount = { "m_genCount", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALevelGeneratorCPP, m_genCount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_m_genCount_MetaData), NewProp_m_genCount_MetaData) };
void Z_Construct_UClass_ALevelGeneratorCPP_Statics::NewProp_m_genComplete_SetBit(void* Obj)
{
	((ALevelGeneratorCPP*)Obj)->m_genComplete = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ALevelGeneratorCPP_Statics::NewProp_m_genComplete = { "m_genComplete", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(ALevelGeneratorCPP), &Z_Construct_UClass_ALevelGeneratorCPP_Statics::NewProp_m_genComplete_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_m_genComplete_MetaData), NewProp_m_genComplete_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ALevelGeneratorCPP_Statics::NewProp_m_finalMap = { "m_finalMap", nullptr, (EPropertyFlags)0x0114000000000005, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALevelGeneratorCPP, m_finalMap), Z_Construct_UClass_ATileMap_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_m_finalMap_MetaData), NewProp_m_finalMap_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ALevelGeneratorCPP_Statics::NewProp_m_maps_Inner = { "m_maps", nullptr, (EPropertyFlags)0x0104000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_ATileMap_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_ALevelGeneratorCPP_Statics::NewProp_m_maps = { "m_maps", nullptr, (EPropertyFlags)0x0114000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALevelGeneratorCPP, m_maps), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_m_maps_MetaData), NewProp_m_maps_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ALevelGeneratorCPP_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALevelGeneratorCPP_Statics::NewProp_m_offset,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALevelGeneratorCPP_Statics::NewProp_m_population,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALevelGeneratorCPP_Statics::NewProp_m_genCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALevelGeneratorCPP_Statics::NewProp_m_genComplete,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALevelGeneratorCPP_Statics::NewProp_m_finalMap,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALevelGeneratorCPP_Statics::NewProp_m_maps_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALevelGeneratorCPP_Statics::NewProp_m_maps,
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
		{ Z_Construct_UClass_ALevelGeneratorCPP, ALevelGeneratorCPP::StaticClass, TEXT("ALevelGeneratorCPP"), &Z_Registration_Info_UClass_ALevelGeneratorCPP, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ALevelGeneratorCPP), 2527932697U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_LevelGeneratorCPP_h__Script_LyraGame_508506002(TEXT("/Script/LyraGame"),
	Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_LevelGeneratorCPP_h__Script_LyraGame_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_LevelGeneratorCPP_h__Script_LyraGame_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
