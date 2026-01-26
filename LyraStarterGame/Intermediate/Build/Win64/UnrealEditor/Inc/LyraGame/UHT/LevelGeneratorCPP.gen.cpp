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
LYRAGAME_API UScriptStruct* Z_Construct_UScriptStruct_FInnerArray();
LYRAGAME_API UScriptStruct* Z_Construct_UScriptStruct_FTile();
UPackage* Z_Construct_UPackage__Script_LyraGame();
// ********** End Cross Module References **********************************************************

// ********** Begin ScriptStruct FTile *************************************************************
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FTile;
class UScriptStruct* FTile::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FTile.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FTile.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FTile, (UObject*)Z_Construct_UPackage__Script_LyraGame(), TEXT("Tile"));
	}
	return Z_Registration_Info_UScriptStruct_FTile.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FTile_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/LevelGeneratorCPP.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_tileType_MetaData[] = {
		{ "Category", "Tile" },
		{ "ModuleRelativePath", "Public/LevelGeneratorCPP.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_protect_MetaData[] = {
		{ "Category", "Tile" },
		{ "ModuleRelativePath", "Public/LevelGeneratorCPP.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_visited_MetaData[] = {
		{ "Category", "Tile" },
		{ "ModuleRelativePath", "Public/LevelGeneratorCPP.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_tileType;
	static void NewProp_protect_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_protect;
	static void NewProp_visited_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_visited;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FTile>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FTile_Statics::NewProp_tileType = { "tileType", nullptr, (EPropertyFlags)0x0020080000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTile, tileType), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_tileType_MetaData), NewProp_tileType_MetaData) };
void Z_Construct_UScriptStruct_FTile_Statics::NewProp_protect_SetBit(void* Obj)
{
	((FTile*)Obj)->protect = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FTile_Statics::NewProp_protect = { "protect", nullptr, (EPropertyFlags)0x0020080000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FTile), &Z_Construct_UScriptStruct_FTile_Statics::NewProp_protect_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_protect_MetaData), NewProp_protect_MetaData) };
void Z_Construct_UScriptStruct_FTile_Statics::NewProp_visited_SetBit(void* Obj)
{
	((FTile*)Obj)->visited = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FTile_Statics::NewProp_visited = { "visited", nullptr, (EPropertyFlags)0x0020080000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FTile), &Z_Construct_UScriptStruct_FTile_Statics::NewProp_visited_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_visited_MetaData), NewProp_visited_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FTile_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTile_Statics::NewProp_tileType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTile_Statics::NewProp_protect,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTile_Statics::NewProp_visited,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTile_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FTile_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_LyraGame,
	nullptr,
	&NewStructOps,
	"Tile",
	Z_Construct_UScriptStruct_FTile_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTile_Statics::PropPointers),
	sizeof(FTile),
	alignof(FTile),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTile_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FTile_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FTile()
{
	if (!Z_Registration_Info_UScriptStruct_FTile.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FTile.InnerSingleton, Z_Construct_UScriptStruct_FTile_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FTile.InnerSingleton;
}
// ********** End ScriptStruct FTile ***************************************************************

// ********** Begin ScriptStruct FInnerArray *******************************************************
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FInnerArray;
class UScriptStruct* FInnerArray::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FInnerArray.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FInnerArray.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FInnerArray, (UObject*)Z_Construct_UPackage__Script_LyraGame(), TEXT("InnerArray"));
	}
	return Z_Registration_Info_UScriptStruct_FInnerArray.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FInnerArray_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/LevelGeneratorCPP.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_inArray_MetaData[] = {
		{ "Category", "InnerArray" },
		{ "ModuleRelativePath", "Public/LevelGeneratorCPP.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_inArray_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_inArray;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FInnerArray>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FInnerArray_Statics::NewProp_inArray_Inner = { "inArray", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FTile, METADATA_PARAMS(0, nullptr) }; // 890115075
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FInnerArray_Statics::NewProp_inArray = { "inArray", nullptr, (EPropertyFlags)0x0020080000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FInnerArray, inArray), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_inArray_MetaData), NewProp_inArray_MetaData) }; // 890115075
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FInnerArray_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FInnerArray_Statics::NewProp_inArray_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FInnerArray_Statics::NewProp_inArray,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FInnerArray_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FInnerArray_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_LyraGame,
	nullptr,
	&NewStructOps,
	"InnerArray",
	Z_Construct_UScriptStruct_FInnerArray_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FInnerArray_Statics::PropPointers),
	sizeof(FInnerArray),
	alignof(FInnerArray),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FInnerArray_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FInnerArray_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FInnerArray()
{
	if (!Z_Registration_Info_UScriptStruct_FInnerArray.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FInnerArray.InnerSingleton, Z_Construct_UScriptStruct_FInnerArray_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FInnerArray.InnerSingleton;
}
// ********** End ScriptStruct FInnerArray *********************************************************

// ********** Begin Class ALevelGeneratorCPP Function BombRules ************************************
struct Z_Construct_UFunction_ALevelGeneratorCPP_BombRules_Statics
{
	struct LevelGeneratorCPP_eventBombRules_Parms
	{
		int32 x;
		int32 y;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/LevelGeneratorCPP.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_x;
	static const UECodeGen_Private::FIntPropertyParams NewProp_y;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ALevelGeneratorCPP_BombRules_Statics::NewProp_x = { "x", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(LevelGeneratorCPP_eventBombRules_Parms, x), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ALevelGeneratorCPP_BombRules_Statics::NewProp_y = { "y", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(LevelGeneratorCPP_eventBombRules_Parms, y), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ALevelGeneratorCPP_BombRules_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALevelGeneratorCPP_BombRules_Statics::NewProp_x,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALevelGeneratorCPP_BombRules_Statics::NewProp_y,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ALevelGeneratorCPP_BombRules_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ALevelGeneratorCPP_BombRules_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ALevelGeneratorCPP, nullptr, "BombRules", Z_Construct_UFunction_ALevelGeneratorCPP_BombRules_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ALevelGeneratorCPP_BombRules_Statics::PropPointers), sizeof(Z_Construct_UFunction_ALevelGeneratorCPP_BombRules_Statics::LevelGeneratorCPP_eventBombRules_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ALevelGeneratorCPP_BombRules_Statics::Function_MetaDataParams), Z_Construct_UFunction_ALevelGeneratorCPP_BombRules_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_ALevelGeneratorCPP_BombRules_Statics::LevelGeneratorCPP_eventBombRules_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ALevelGeneratorCPP_BombRules()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ALevelGeneratorCPP_BombRules_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ALevelGeneratorCPP::execBombRules)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_x);
	P_GET_PROPERTY(FIntProperty,Z_Param_y);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->BombRules(Z_Param_x,Z_Param_y);
	P_NATIVE_END;
}
// ********** End Class ALevelGeneratorCPP Function BombRules **************************************

// ********** Begin Class ALevelGeneratorCPP Function FitnessFunction ******************************
struct Z_Construct_UFunction_ALevelGeneratorCPP_FitnessFunction_Statics
{
	struct LevelGeneratorCPP_eventFitnessFunction_Parms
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
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ALevelGeneratorCPP_FitnessFunction_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(LevelGeneratorCPP_eventFitnessFunction_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ALevelGeneratorCPP_FitnessFunction_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALevelGeneratorCPP_FitnessFunction_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ALevelGeneratorCPP_FitnessFunction_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ALevelGeneratorCPP_FitnessFunction_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ALevelGeneratorCPP, nullptr, "FitnessFunction", Z_Construct_UFunction_ALevelGeneratorCPP_FitnessFunction_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ALevelGeneratorCPP_FitnessFunction_Statics::PropPointers), sizeof(Z_Construct_UFunction_ALevelGeneratorCPP_FitnessFunction_Statics::LevelGeneratorCPP_eventFitnessFunction_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ALevelGeneratorCPP_FitnessFunction_Statics::Function_MetaDataParams), Z_Construct_UFunction_ALevelGeneratorCPP_FitnessFunction_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_ALevelGeneratorCPP_FitnessFunction_Statics::LevelGeneratorCPP_eventFitnessFunction_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ALevelGeneratorCPP_FitnessFunction()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ALevelGeneratorCPP_FitnessFunction_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ALevelGeneratorCPP::execFitnessFunction)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->FitnessFunction();
	P_NATIVE_END;
}
// ********** End Class ALevelGeneratorCPP Function FitnessFunction ********************************

// ********** Begin Class ALevelGeneratorCPP Function InitMap **************************************
struct Z_Construct_UFunction_ALevelGeneratorCPP_InitMap_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/LevelGeneratorCPP.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ALevelGeneratorCPP_InitMap_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ALevelGeneratorCPP, nullptr, "InitMap", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ALevelGeneratorCPP_InitMap_Statics::Function_MetaDataParams), Z_Construct_UFunction_ALevelGeneratorCPP_InitMap_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_ALevelGeneratorCPP_InitMap()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ALevelGeneratorCPP_InitMap_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ALevelGeneratorCPP::execInitMap)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->InitMap();
	P_NATIVE_END;
}
// ********** End Class ALevelGeneratorCPP Function InitMap ****************************************

// ********** Begin Class ALevelGeneratorCPP Function RegenMap *************************************
struct Z_Construct_UFunction_ALevelGeneratorCPP_RegenMap_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/LevelGeneratorCPP.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ALevelGeneratorCPP_RegenMap_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ALevelGeneratorCPP, nullptr, "RegenMap", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ALevelGeneratorCPP_RegenMap_Statics::Function_MetaDataParams), Z_Construct_UFunction_ALevelGeneratorCPP_RegenMap_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_ALevelGeneratorCPP_RegenMap()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ALevelGeneratorCPP_RegenMap_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ALevelGeneratorCPP::execRegenMap)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->RegenMap();
	P_NATIVE_END;
}
// ********** End Class ALevelGeneratorCPP Function RegenMap ***************************************

// ********** Begin Class ALevelGeneratorCPP Function SpawnRules ***********************************
struct Z_Construct_UFunction_ALevelGeneratorCPP_SpawnRules_Statics
{
	struct LevelGeneratorCPP_eventSpawnRules_Parms
	{
		int32 x;
		int32 y;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/LevelGeneratorCPP.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_x;
	static const UECodeGen_Private::FIntPropertyParams NewProp_y;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ALevelGeneratorCPP_SpawnRules_Statics::NewProp_x = { "x", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(LevelGeneratorCPP_eventSpawnRules_Parms, x), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ALevelGeneratorCPP_SpawnRules_Statics::NewProp_y = { "y", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(LevelGeneratorCPP_eventSpawnRules_Parms, y), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ALevelGeneratorCPP_SpawnRules_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALevelGeneratorCPP_SpawnRules_Statics::NewProp_x,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALevelGeneratorCPP_SpawnRules_Statics::NewProp_y,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ALevelGeneratorCPP_SpawnRules_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ALevelGeneratorCPP_SpawnRules_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ALevelGeneratorCPP, nullptr, "SpawnRules", Z_Construct_UFunction_ALevelGeneratorCPP_SpawnRules_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ALevelGeneratorCPP_SpawnRules_Statics::PropPointers), sizeof(Z_Construct_UFunction_ALevelGeneratorCPP_SpawnRules_Statics::LevelGeneratorCPP_eventSpawnRules_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ALevelGeneratorCPP_SpawnRules_Statics::Function_MetaDataParams), Z_Construct_UFunction_ALevelGeneratorCPP_SpawnRules_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_ALevelGeneratorCPP_SpawnRules_Statics::LevelGeneratorCPP_eventSpawnRules_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ALevelGeneratorCPP_SpawnRules()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ALevelGeneratorCPP_SpawnRules_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ALevelGeneratorCPP::execSpawnRules)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_x);
	P_GET_PROPERTY(FIntProperty,Z_Param_y);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SpawnRules(Z_Param_x,Z_Param_y);
	P_NATIVE_END;
}
// ********** End Class ALevelGeneratorCPP Function SpawnRules *************************************

// ********** Begin Class ALevelGeneratorCPP Function WallCount ************************************
struct Z_Construct_UFunction_ALevelGeneratorCPP_WallCount_Statics
{
	struct LevelGeneratorCPP_eventWallCount_Parms
	{
		int32 x;
		int32 y;
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/LevelGeneratorCPP.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_x;
	static const UECodeGen_Private::FIntPropertyParams NewProp_y;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ALevelGeneratorCPP_WallCount_Statics::NewProp_x = { "x", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(LevelGeneratorCPP_eventWallCount_Parms, x), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ALevelGeneratorCPP_WallCount_Statics::NewProp_y = { "y", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(LevelGeneratorCPP_eventWallCount_Parms, y), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ALevelGeneratorCPP_WallCount_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(LevelGeneratorCPP_eventWallCount_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ALevelGeneratorCPP_WallCount_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALevelGeneratorCPP_WallCount_Statics::NewProp_x,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALevelGeneratorCPP_WallCount_Statics::NewProp_y,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALevelGeneratorCPP_WallCount_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ALevelGeneratorCPP_WallCount_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ALevelGeneratorCPP_WallCount_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ALevelGeneratorCPP, nullptr, "WallCount", Z_Construct_UFunction_ALevelGeneratorCPP_WallCount_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ALevelGeneratorCPP_WallCount_Statics::PropPointers), sizeof(Z_Construct_UFunction_ALevelGeneratorCPP_WallCount_Statics::LevelGeneratorCPP_eventWallCount_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ALevelGeneratorCPP_WallCount_Statics::Function_MetaDataParams), Z_Construct_UFunction_ALevelGeneratorCPP_WallCount_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_ALevelGeneratorCPP_WallCount_Statics::LevelGeneratorCPP_eventWallCount_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ALevelGeneratorCPP_WallCount()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ALevelGeneratorCPP_WallCount_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ALevelGeneratorCPP::execWallCount)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_x);
	P_GET_PROPERTY(FIntProperty,Z_Param_y);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->WallCount(Z_Param_x,Z_Param_y);
	P_NATIVE_END;
}
// ********** End Class ALevelGeneratorCPP Function WallCount **************************************

// ********** Begin Class ALevelGeneratorCPP Function WallRules ************************************
struct Z_Construct_UFunction_ALevelGeneratorCPP_WallRules_Statics
{
	struct LevelGeneratorCPP_eventWallRules_Parms
	{
		int32 x;
		int32 y;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/LevelGeneratorCPP.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_x;
	static const UECodeGen_Private::FIntPropertyParams NewProp_y;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ALevelGeneratorCPP_WallRules_Statics::NewProp_x = { "x", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(LevelGeneratorCPP_eventWallRules_Parms, x), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ALevelGeneratorCPP_WallRules_Statics::NewProp_y = { "y", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(LevelGeneratorCPP_eventWallRules_Parms, y), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ALevelGeneratorCPP_WallRules_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALevelGeneratorCPP_WallRules_Statics::NewProp_x,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALevelGeneratorCPP_WallRules_Statics::NewProp_y,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ALevelGeneratorCPP_WallRules_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ALevelGeneratorCPP_WallRules_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ALevelGeneratorCPP, nullptr, "WallRules", Z_Construct_UFunction_ALevelGeneratorCPP_WallRules_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ALevelGeneratorCPP_WallRules_Statics::PropPointers), sizeof(Z_Construct_UFunction_ALevelGeneratorCPP_WallRules_Statics::LevelGeneratorCPP_eventWallRules_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ALevelGeneratorCPP_WallRules_Statics::Function_MetaDataParams), Z_Construct_UFunction_ALevelGeneratorCPP_WallRules_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_ALevelGeneratorCPP_WallRules_Statics::LevelGeneratorCPP_eventWallRules_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ALevelGeneratorCPP_WallRules()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ALevelGeneratorCPP_WallRules_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ALevelGeneratorCPP::execWallRules)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_x);
	P_GET_PROPERTY(FIntProperty,Z_Param_y);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->WallRules(Z_Param_x,Z_Param_y);
	P_NATIVE_END;
}
// ********** End Class ALevelGeneratorCPP Function WallRules **************************************

// ********** Begin Class ALevelGeneratorCPP *******************************************************
void ALevelGeneratorCPP::StaticRegisterNativesALevelGeneratorCPP()
{
	UClass* Class = ALevelGeneratorCPP::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "BombRules", &ALevelGeneratorCPP::execBombRules },
		{ "FitnessFunction", &ALevelGeneratorCPP::execFitnessFunction },
		{ "InitMap", &ALevelGeneratorCPP::execInitMap },
		{ "RegenMap", &ALevelGeneratorCPP::execRegenMap },
		{ "SpawnRules", &ALevelGeneratorCPP::execSpawnRules },
		{ "WallCount", &ALevelGeneratorCPP::execWallCount },
		{ "WallRules", &ALevelGeneratorCPP::execWallRules },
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
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_fitness_MetaData[] = {
		{ "Category", "LevelGeneratorCPP" },
		{ "ModuleRelativePath", "Public/LevelGeneratorCPP.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_m_tileMap_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_m_tileMap;
	static const UECodeGen_Private::FIntPropertyParams NewProp_m_offset;
	static const UECodeGen_Private::FIntPropertyParams NewProp_fitness;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ALevelGeneratorCPP_BombRules, "BombRules" }, // 3899975085
		{ &Z_Construct_UFunction_ALevelGeneratorCPP_FitnessFunction, "FitnessFunction" }, // 3592561667
		{ &Z_Construct_UFunction_ALevelGeneratorCPP_InitMap, "InitMap" }, // 1648814079
		{ &Z_Construct_UFunction_ALevelGeneratorCPP_RegenMap, "RegenMap" }, // 2138410507
		{ &Z_Construct_UFunction_ALevelGeneratorCPP_SpawnRules, "SpawnRules" }, // 702261132
		{ &Z_Construct_UFunction_ALevelGeneratorCPP_WallCount, "WallCount" }, // 2468612345
		{ &Z_Construct_UFunction_ALevelGeneratorCPP_WallRules, "WallRules" }, // 2779138889
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ALevelGeneratorCPP>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_ALevelGeneratorCPP_Statics::NewProp_m_tileMap_Inner = { "m_tileMap", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FInnerArray, METADATA_PARAMS(0, nullptr) }; // 18824544
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_ALevelGeneratorCPP_Statics::NewProp_m_tileMap = { "m_tileMap", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALevelGeneratorCPP, m_tileMap), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_m_tileMap_MetaData), NewProp_m_tileMap_MetaData) }; // 18824544
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ALevelGeneratorCPP_Statics::NewProp_m_offset = { "m_offset", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALevelGeneratorCPP, m_offset), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_m_offset_MetaData), NewProp_m_offset_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ALevelGeneratorCPP_Statics::NewProp_fitness = { "fitness", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALevelGeneratorCPP, fitness), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_fitness_MetaData), NewProp_fitness_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ALevelGeneratorCPP_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALevelGeneratorCPP_Statics::NewProp_m_tileMap_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALevelGeneratorCPP_Statics::NewProp_m_tileMap,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALevelGeneratorCPP_Statics::NewProp_m_offset,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALevelGeneratorCPP_Statics::NewProp_fitness,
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
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FTile::StaticStruct, Z_Construct_UScriptStruct_FTile_Statics::NewStructOps, TEXT("Tile"), &Z_Registration_Info_UScriptStruct_FTile, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTile), 890115075U) },
		{ FInnerArray::StaticStruct, Z_Construct_UScriptStruct_FInnerArray_Statics::NewStructOps, TEXT("InnerArray"), &Z_Registration_Info_UScriptStruct_FInnerArray, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FInnerArray), 18824544U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ALevelGeneratorCPP, ALevelGeneratorCPP::StaticClass, TEXT("ALevelGeneratorCPP"), &Z_Registration_Info_UClass_ALevelGeneratorCPP, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ALevelGeneratorCPP), 1640855033U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_LevelGeneratorCPP_h__Script_LyraGame_2001554913(TEXT("/Script/LyraGame"),
	Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_LevelGeneratorCPP_h__Script_LyraGame_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_LevelGeneratorCPP_h__Script_LyraGame_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_LevelGeneratorCPP_h__Script_LyraGame_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_LevelGeneratorCPP_h__Script_LyraGame_Statics::ScriptStructInfo),
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
