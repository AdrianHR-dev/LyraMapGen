// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "GenMap.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeGenMap() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AActor();
LYRAGAME_API UClass* Z_Construct_UClass_AGenMap();
LYRAGAME_API UClass* Z_Construct_UClass_AGenMap_NoRegister();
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
		{ "ModuleRelativePath", "Public/GenMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_tileType_MetaData[] = {
		{ "Category", "Tile" },
		{ "ModuleRelativePath", "Public/GenMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_protect_MetaData[] = {
		{ "Category", "Tile" },
		{ "ModuleRelativePath", "Public/GenMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_tileType;
	static void NewProp_protect_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_protect;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FTile>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FTile_Statics::NewProp_tileType = { "tileType", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTile, tileType), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_tileType_MetaData), NewProp_tileType_MetaData) };
void Z_Construct_UScriptStruct_FTile_Statics::NewProp_protect_SetBit(void* Obj)
{
	((FTile*)Obj)->protect = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FTile_Statics::NewProp_protect = { "protect", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FTile), &Z_Construct_UScriptStruct_FTile_Statics::NewProp_protect_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_protect_MetaData), NewProp_protect_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FTile_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTile_Statics::NewProp_tileType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTile_Statics::NewProp_protect,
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
		{ "ModuleRelativePath", "Public/GenMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_inArray_MetaData[] = {
		{ "Category", "InnerArray" },
		{ "ModuleRelativePath", "Public/GenMap.h" },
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
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FInnerArray_Statics::NewProp_inArray_Inner = { "inArray", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FTile, METADATA_PARAMS(0, nullptr) }; // 4063067156
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FInnerArray_Statics::NewProp_inArray = { "inArray", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FInnerArray, inArray), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_inArray_MetaData), NewProp_inArray_MetaData) }; // 4063067156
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

// ********** Begin Class AGenMap Function BombRules ***********************************************
struct Z_Construct_UFunction_AGenMap_BombRules_Statics
{
	struct GenMap_eventBombRules_Parms
	{
		int32 x;
		int32 y;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/GenMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_x;
	static const UECodeGen_Private::FIntPropertyParams NewProp_y;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AGenMap_BombRules_Statics::NewProp_x = { "x", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GenMap_eventBombRules_Parms, x), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AGenMap_BombRules_Statics::NewProp_y = { "y", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GenMap_eventBombRules_Parms, y), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AGenMap_BombRules_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AGenMap_BombRules_Statics::NewProp_x,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AGenMap_BombRules_Statics::NewProp_y,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AGenMap_BombRules_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AGenMap_BombRules_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AGenMap, nullptr, "BombRules", Z_Construct_UFunction_AGenMap_BombRules_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AGenMap_BombRules_Statics::PropPointers), sizeof(Z_Construct_UFunction_AGenMap_BombRules_Statics::GenMap_eventBombRules_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AGenMap_BombRules_Statics::Function_MetaDataParams), Z_Construct_UFunction_AGenMap_BombRules_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AGenMap_BombRules_Statics::GenMap_eventBombRules_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AGenMap_BombRules()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AGenMap_BombRules_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AGenMap::execBombRules)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_x);
	P_GET_PROPERTY(FIntProperty,Z_Param_y);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->BombRules(Z_Param_x,Z_Param_y);
	P_NATIVE_END;
}
// ********** End Class AGenMap Function BombRules *************************************************

// ********** Begin Class AGenMap Function FitnessFunction *****************************************
struct Z_Construct_UFunction_AGenMap_FitnessFunction_Statics
{
	struct GenMap_eventFitnessFunction_Parms
	{
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/GenMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AGenMap_FitnessFunction_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GenMap_eventFitnessFunction_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AGenMap_FitnessFunction_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AGenMap_FitnessFunction_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AGenMap_FitnessFunction_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AGenMap_FitnessFunction_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AGenMap, nullptr, "FitnessFunction", Z_Construct_UFunction_AGenMap_FitnessFunction_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AGenMap_FitnessFunction_Statics::PropPointers), sizeof(Z_Construct_UFunction_AGenMap_FitnessFunction_Statics::GenMap_eventFitnessFunction_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AGenMap_FitnessFunction_Statics::Function_MetaDataParams), Z_Construct_UFunction_AGenMap_FitnessFunction_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AGenMap_FitnessFunction_Statics::GenMap_eventFitnessFunction_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AGenMap_FitnessFunction()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AGenMap_FitnessFunction_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AGenMap::execFitnessFunction)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->FitnessFunction();
	P_NATIVE_END;
}
// ********** End Class AGenMap Function FitnessFunction *******************************************

// ********** Begin Class AGenMap Function GeneratePaths *******************************************
struct Z_Construct_UFunction_AGenMap_GeneratePaths_Statics
{
	struct GenMap_eventGeneratePaths_Parms
	{
		int32 start;
		int32 startY;
		int32 finalX;
		int32 finalY;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/GenMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_start;
	static const UECodeGen_Private::FIntPropertyParams NewProp_startY;
	static const UECodeGen_Private::FIntPropertyParams NewProp_finalX;
	static const UECodeGen_Private::FIntPropertyParams NewProp_finalY;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AGenMap_GeneratePaths_Statics::NewProp_start = { "start", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GenMap_eventGeneratePaths_Parms, start), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AGenMap_GeneratePaths_Statics::NewProp_startY = { "startY", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GenMap_eventGeneratePaths_Parms, startY), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AGenMap_GeneratePaths_Statics::NewProp_finalX = { "finalX", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GenMap_eventGeneratePaths_Parms, finalX), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AGenMap_GeneratePaths_Statics::NewProp_finalY = { "finalY", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GenMap_eventGeneratePaths_Parms, finalY), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AGenMap_GeneratePaths_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AGenMap_GeneratePaths_Statics::NewProp_start,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AGenMap_GeneratePaths_Statics::NewProp_startY,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AGenMap_GeneratePaths_Statics::NewProp_finalX,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AGenMap_GeneratePaths_Statics::NewProp_finalY,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AGenMap_GeneratePaths_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AGenMap_GeneratePaths_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AGenMap, nullptr, "GeneratePaths", Z_Construct_UFunction_AGenMap_GeneratePaths_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AGenMap_GeneratePaths_Statics::PropPointers), sizeof(Z_Construct_UFunction_AGenMap_GeneratePaths_Statics::GenMap_eventGeneratePaths_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AGenMap_GeneratePaths_Statics::Function_MetaDataParams), Z_Construct_UFunction_AGenMap_GeneratePaths_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AGenMap_GeneratePaths_Statics::GenMap_eventGeneratePaths_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AGenMap_GeneratePaths()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AGenMap_GeneratePaths_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AGenMap::execGeneratePaths)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_start);
	P_GET_PROPERTY(FIntProperty,Z_Param_startY);
	P_GET_PROPERTY(FIntProperty,Z_Param_finalX);
	P_GET_PROPERTY(FIntProperty,Z_Param_finalY);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->GeneratePaths(Z_Param_start,Z_Param_startY,Z_Param_finalX,Z_Param_finalY);
	P_NATIVE_END;
}
// ********** End Class AGenMap Function GeneratePaths *********************************************

// ********** Begin Class AGenMap Function InitMap *************************************************
struct Z_Construct_UFunction_AGenMap_InitMap_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/GenMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AGenMap_InitMap_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AGenMap, nullptr, "InitMap", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AGenMap_InitMap_Statics::Function_MetaDataParams), Z_Construct_UFunction_AGenMap_InitMap_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_AGenMap_InitMap()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AGenMap_InitMap_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AGenMap::execInitMap)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->InitMap();
	P_NATIVE_END;
}
// ********** End Class AGenMap Function InitMap ***************************************************

// ********** Begin Class AGenMap Function RegenMap ************************************************
struct Z_Construct_UFunction_AGenMap_RegenMap_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/GenMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AGenMap_RegenMap_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AGenMap, nullptr, "RegenMap", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AGenMap_RegenMap_Statics::Function_MetaDataParams), Z_Construct_UFunction_AGenMap_RegenMap_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_AGenMap_RegenMap()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AGenMap_RegenMap_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AGenMap::execRegenMap)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->RegenMap();
	P_NATIVE_END;
}
// ********** End Class AGenMap Function RegenMap **************************************************

// ********** Begin Class AGenMap Function SpawnRules **********************************************
struct Z_Construct_UFunction_AGenMap_SpawnRules_Statics
{
	struct GenMap_eventSpawnRules_Parms
	{
		int32 x;
		int32 y;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/GenMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_x;
	static const UECodeGen_Private::FIntPropertyParams NewProp_y;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AGenMap_SpawnRules_Statics::NewProp_x = { "x", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GenMap_eventSpawnRules_Parms, x), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AGenMap_SpawnRules_Statics::NewProp_y = { "y", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GenMap_eventSpawnRules_Parms, y), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AGenMap_SpawnRules_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AGenMap_SpawnRules_Statics::NewProp_x,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AGenMap_SpawnRules_Statics::NewProp_y,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AGenMap_SpawnRules_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AGenMap_SpawnRules_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AGenMap, nullptr, "SpawnRules", Z_Construct_UFunction_AGenMap_SpawnRules_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AGenMap_SpawnRules_Statics::PropPointers), sizeof(Z_Construct_UFunction_AGenMap_SpawnRules_Statics::GenMap_eventSpawnRules_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AGenMap_SpawnRules_Statics::Function_MetaDataParams), Z_Construct_UFunction_AGenMap_SpawnRules_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AGenMap_SpawnRules_Statics::GenMap_eventSpawnRules_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AGenMap_SpawnRules()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AGenMap_SpawnRules_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AGenMap::execSpawnRules)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_x);
	P_GET_PROPERTY(FIntProperty,Z_Param_y);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SpawnRules(Z_Param_x,Z_Param_y);
	P_NATIVE_END;
}
// ********** End Class AGenMap Function SpawnRules ************************************************

// ********** Begin Class AGenMap Function WallCount ***********************************************
struct Z_Construct_UFunction_AGenMap_WallCount_Statics
{
	struct GenMap_eventWallCount_Parms
	{
		int32 x;
		int32 y;
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/GenMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_x;
	static const UECodeGen_Private::FIntPropertyParams NewProp_y;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AGenMap_WallCount_Statics::NewProp_x = { "x", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GenMap_eventWallCount_Parms, x), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AGenMap_WallCount_Statics::NewProp_y = { "y", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GenMap_eventWallCount_Parms, y), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AGenMap_WallCount_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GenMap_eventWallCount_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AGenMap_WallCount_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AGenMap_WallCount_Statics::NewProp_x,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AGenMap_WallCount_Statics::NewProp_y,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AGenMap_WallCount_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AGenMap_WallCount_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AGenMap_WallCount_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AGenMap, nullptr, "WallCount", Z_Construct_UFunction_AGenMap_WallCount_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AGenMap_WallCount_Statics::PropPointers), sizeof(Z_Construct_UFunction_AGenMap_WallCount_Statics::GenMap_eventWallCount_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AGenMap_WallCount_Statics::Function_MetaDataParams), Z_Construct_UFunction_AGenMap_WallCount_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AGenMap_WallCount_Statics::GenMap_eventWallCount_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AGenMap_WallCount()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AGenMap_WallCount_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AGenMap::execWallCount)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_x);
	P_GET_PROPERTY(FIntProperty,Z_Param_y);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->WallCount(Z_Param_x,Z_Param_y);
	P_NATIVE_END;
}
// ********** End Class AGenMap Function WallCount *************************************************

// ********** Begin Class AGenMap Function WallRules ***********************************************
struct Z_Construct_UFunction_AGenMap_WallRules_Statics
{
	struct GenMap_eventWallRules_Parms
	{
		int32 x;
		int32 y;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/GenMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_x;
	static const UECodeGen_Private::FIntPropertyParams NewProp_y;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AGenMap_WallRules_Statics::NewProp_x = { "x", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GenMap_eventWallRules_Parms, x), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AGenMap_WallRules_Statics::NewProp_y = { "y", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GenMap_eventWallRules_Parms, y), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AGenMap_WallRules_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AGenMap_WallRules_Statics::NewProp_x,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AGenMap_WallRules_Statics::NewProp_y,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AGenMap_WallRules_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AGenMap_WallRules_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AGenMap, nullptr, "WallRules", Z_Construct_UFunction_AGenMap_WallRules_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AGenMap_WallRules_Statics::PropPointers), sizeof(Z_Construct_UFunction_AGenMap_WallRules_Statics::GenMap_eventWallRules_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AGenMap_WallRules_Statics::Function_MetaDataParams), Z_Construct_UFunction_AGenMap_WallRules_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AGenMap_WallRules_Statics::GenMap_eventWallRules_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AGenMap_WallRules()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AGenMap_WallRules_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AGenMap::execWallRules)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_x);
	P_GET_PROPERTY(FIntProperty,Z_Param_y);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->WallRules(Z_Param_x,Z_Param_y);
	P_NATIVE_END;
}
// ********** End Class AGenMap Function WallRules *************************************************

// ********** Begin Class AGenMap ******************************************************************
void AGenMap::StaticRegisterNativesAGenMap()
{
	UClass* Class = AGenMap::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "BombRules", &AGenMap::execBombRules },
		{ "FitnessFunction", &AGenMap::execFitnessFunction },
		{ "GeneratePaths", &AGenMap::execGeneratePaths },
		{ "InitMap", &AGenMap::execInitMap },
		{ "RegenMap", &AGenMap::execRegenMap },
		{ "SpawnRules", &AGenMap::execSpawnRules },
		{ "WallCount", &AGenMap::execWallCount },
		{ "WallRules", &AGenMap::execWallRules },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_AGenMap;
UClass* AGenMap::GetPrivateStaticClass()
{
	using TClass = AGenMap;
	if (!Z_Registration_Info_UClass_AGenMap.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("GenMap"),
			Z_Registration_Info_UClass_AGenMap.InnerSingleton,
			StaticRegisterNativesAGenMap,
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
	return Z_Registration_Info_UClass_AGenMap.InnerSingleton;
}
UClass* Z_Construct_UClass_AGenMap_NoRegister()
{
	return AGenMap::GetPrivateStaticClass();
}
struct Z_Construct_UClass_AGenMap_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "BlueprintType", "true" },
		{ "ClassGroupNames", "Custom" },
		{ "IncludePath", "GenMap.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/GenMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_m_tileMap_MetaData[] = {
		{ "Category", "GenMap" },
		{ "ModuleRelativePath", "Public/GenMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_fitness_MetaData[] = {
		{ "Category", "GenMap" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//UPROPERTY(EditAnywhere, BlueprintReadWrite) FTileMap tileMap;\n" },
#endif
		{ "ModuleRelativePath", "Public/GenMap.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "UPROPERTY(EditAnywhere, BlueprintReadWrite) FTileMap tileMap;" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_length_MetaData[] = {
		{ "Category", "GenMap" },
		{ "ModuleRelativePath", "Public/GenMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_breadth_MetaData[] = {
		{ "Category", "GenMap" },
		{ "ModuleRelativePath", "Public/GenMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_m_tileMap_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_m_tileMap;
	static const UECodeGen_Private::FIntPropertyParams NewProp_fitness;
	static const UECodeGen_Private::FIntPropertyParams NewProp_length;
	static const UECodeGen_Private::FIntPropertyParams NewProp_breadth;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_AGenMap_BombRules, "BombRules" }, // 2286672644
		{ &Z_Construct_UFunction_AGenMap_FitnessFunction, "FitnessFunction" }, // 2601139135
		{ &Z_Construct_UFunction_AGenMap_GeneratePaths, "GeneratePaths" }, // 4206552711
		{ &Z_Construct_UFunction_AGenMap_InitMap, "InitMap" }, // 1491041426
		{ &Z_Construct_UFunction_AGenMap_RegenMap, "RegenMap" }, // 2339457515
		{ &Z_Construct_UFunction_AGenMap_SpawnRules, "SpawnRules" }, // 1058048880
		{ &Z_Construct_UFunction_AGenMap_WallCount, "WallCount" }, // 1025207574
		{ &Z_Construct_UFunction_AGenMap_WallRules, "WallRules" }, // 3738470135
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AGenMap>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_AGenMap_Statics::NewProp_m_tileMap_Inner = { "m_tileMap", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FInnerArray, METADATA_PARAMS(0, nullptr) }; // 128434859
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_AGenMap_Statics::NewProp_m_tileMap = { "m_tileMap", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AGenMap, m_tileMap), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_m_tileMap_MetaData), NewProp_m_tileMap_MetaData) }; // 128434859
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AGenMap_Statics::NewProp_fitness = { "fitness", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AGenMap, fitness), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_fitness_MetaData), NewProp_fitness_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AGenMap_Statics::NewProp_length = { "length", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AGenMap, length), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_length_MetaData), NewProp_length_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AGenMap_Statics::NewProp_breadth = { "breadth", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AGenMap, breadth), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_breadth_MetaData), NewProp_breadth_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AGenMap_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGenMap_Statics::NewProp_m_tileMap_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGenMap_Statics::NewProp_m_tileMap,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGenMap_Statics::NewProp_fitness,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGenMap_Statics::NewProp_length,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGenMap_Statics::NewProp_breadth,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AGenMap_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_AGenMap_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_LyraGame,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AGenMap_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AGenMap_Statics::ClassParams = {
	&AGenMap::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_AGenMap_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_AGenMap_Statics::PropPointers),
	0,
	0x009001A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AGenMap_Statics::Class_MetaDataParams), Z_Construct_UClass_AGenMap_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AGenMap()
{
	if (!Z_Registration_Info_UClass_AGenMap.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AGenMap.OuterSingleton, Z_Construct_UClass_AGenMap_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AGenMap.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AGenMap);
AGenMap::~AGenMap() {}
// ********** End Class AGenMap ********************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_GenMap_h__Script_LyraGame_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FTile::StaticStruct, Z_Construct_UScriptStruct_FTile_Statics::NewStructOps, TEXT("Tile"), &Z_Registration_Info_UScriptStruct_FTile, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTile), 4063067156U) },
		{ FInnerArray::StaticStruct, Z_Construct_UScriptStruct_FInnerArray_Statics::NewStructOps, TEXT("InnerArray"), &Z_Registration_Info_UScriptStruct_FInnerArray, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FInnerArray), 128434859U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AGenMap, AGenMap::StaticClass, TEXT("AGenMap"), &Z_Registration_Info_UClass_AGenMap, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AGenMap), 313111953U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_GenMap_h__Script_LyraGame_712812688(TEXT("/Script/LyraGame"),
	Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_GenMap_h__Script_LyraGame_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_GenMap_h__Script_LyraGame_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_GenMap_h__Script_LyraGame_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_GenMap_h__Script_LyraGame_Statics::ScriptStructInfo),
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
