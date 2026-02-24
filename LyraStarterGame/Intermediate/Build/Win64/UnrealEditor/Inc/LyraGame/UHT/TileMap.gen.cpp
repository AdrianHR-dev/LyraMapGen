// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TileMap.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeTileMap() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AActor();
LYRAGAME_API UClass* Z_Construct_UClass_ATileMap();
LYRAGAME_API UClass* Z_Construct_UClass_ATileMap_NoRegister();
LYRAGAME_API UScriptStruct* Z_Construct_UScriptStruct_FEdges();
LYRAGAME_API UScriptStruct* Z_Construct_UScriptStruct_FPathInformation();
LYRAGAME_API UScriptStruct* Z_Construct_UScriptStruct_FTiles();
UPackage* Z_Construct_UPackage__Script_LyraGame();
// ********** End Cross Module References **********************************************************

// ********** Begin ScriptStruct FPathInformation **************************************************
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FPathInformation;
class UScriptStruct* FPathInformation::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FPathInformation.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FPathInformation.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FPathInformation, (UObject*)Z_Construct_UPackage__Script_LyraGame(), TEXT("PathInformation"));
	}
	return Z_Registration_Info_UScriptStruct_FPathInformation.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FPathInformation_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/TileMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_length_MetaData[] = {
		{ "Category", "PathInformation" },
		{ "ModuleRelativePath", "Public/TileMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_path_MetaData[] = {
		{ "Category", "PathInformation" },
		{ "ModuleRelativePath", "Public/TileMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_length;
	static const UECodeGen_Private::FIntPropertyParams NewProp_path_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_path;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FPathInformation>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FPathInformation_Statics::NewProp_length = { "length", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FPathInformation, length), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_length_MetaData), NewProp_length_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FPathInformation_Statics::NewProp_path_Inner = { "path", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FPathInformation_Statics::NewProp_path = { "path", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FPathInformation, path), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_path_MetaData), NewProp_path_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FPathInformation_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FPathInformation_Statics::NewProp_length,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FPathInformation_Statics::NewProp_path_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FPathInformation_Statics::NewProp_path,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPathInformation_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FPathInformation_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_LyraGame,
	nullptr,
	&NewStructOps,
	"PathInformation",
	Z_Construct_UScriptStruct_FPathInformation_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPathInformation_Statics::PropPointers),
	sizeof(FPathInformation),
	alignof(FPathInformation),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPathInformation_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FPathInformation_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FPathInformation()
{
	if (!Z_Registration_Info_UScriptStruct_FPathInformation.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FPathInformation.InnerSingleton, Z_Construct_UScriptStruct_FPathInformation_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FPathInformation.InnerSingleton;
}
// ********** End ScriptStruct FPathInformation ****************************************************

// ********** Begin ScriptStruct FEdges ************************************************************
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FEdges;
class UScriptStruct* FEdges::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FEdges.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FEdges.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FEdges, (UObject*)Z_Construct_UPackage__Script_LyraGame(), TEXT("Edges"));
	}
	return Z_Registration_Info_UScriptStruct_FEdges.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FEdges_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/TileMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_from_MetaData[] = {
		{ "Category", "Edges" },
		{ "ModuleRelativePath", "Public/TileMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_to_MetaData[] = {
		{ "Category", "Edges" },
		{ "ModuleRelativePath", "Public/TileMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_weight_MetaData[] = {
		{ "Category", "Edges" },
		{ "ModuleRelativePath", "Public/TileMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_from;
	static const UECodeGen_Private::FIntPropertyParams NewProp_to;
	static const UECodeGen_Private::FIntPropertyParams NewProp_weight;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FEdges>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FEdges_Statics::NewProp_from = { "from", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FEdges, from), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_from_MetaData), NewProp_from_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FEdges_Statics::NewProp_to = { "to", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FEdges, to), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_to_MetaData), NewProp_to_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FEdges_Statics::NewProp_weight = { "weight", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FEdges, weight), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_weight_MetaData), NewProp_weight_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FEdges_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FEdges_Statics::NewProp_from,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FEdges_Statics::NewProp_to,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FEdges_Statics::NewProp_weight,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FEdges_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FEdges_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_LyraGame,
	nullptr,
	&NewStructOps,
	"Edges",
	Z_Construct_UScriptStruct_FEdges_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FEdges_Statics::PropPointers),
	sizeof(FEdges),
	alignof(FEdges),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FEdges_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FEdges_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FEdges()
{
	if (!Z_Registration_Info_UScriptStruct_FEdges.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FEdges.InnerSingleton, Z_Construct_UScriptStruct_FEdges_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FEdges.InnerSingleton;
}
// ********** End ScriptStruct FEdges **************************************************************

// ********** Begin ScriptStruct FTiles ************************************************************
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FTiles;
class UScriptStruct* FTiles::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FTiles.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FTiles.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FTiles, (UObject*)Z_Construct_UPackage__Script_LyraGame(), TEXT("Tiles"));
	}
	return Z_Registration_Info_UScriptStruct_FTiles.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FTiles_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/TileMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_to_MetaData[] = {
		{ "Category", "Tiles" },
		{ "ModuleRelativePath", "Public/TileMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_weight_MetaData[] = {
		{ "Category", "Tiles" },
		{ "ModuleRelativePath", "Public/TileMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_protect_MetaData[] = {
		{ "Category", "Tiles" },
		{ "ModuleRelativePath", "Public/TileMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_type_MetaData[] = {
		{ "Category", "Tiles" },
		{ "ModuleRelativePath", "Public/TileMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_to;
	static const UECodeGen_Private::FIntPropertyParams NewProp_weight;
	static void NewProp_protect_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_protect;
	static const UECodeGen_Private::FIntPropertyParams NewProp_type;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FTiles>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FTiles_Statics::NewProp_to = { "to", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTiles, to), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_to_MetaData), NewProp_to_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FTiles_Statics::NewProp_weight = { "weight", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTiles, weight), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_weight_MetaData), NewProp_weight_MetaData) };
void Z_Construct_UScriptStruct_FTiles_Statics::NewProp_protect_SetBit(void* Obj)
{
	((FTiles*)Obj)->protect = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FTiles_Statics::NewProp_protect = { "protect", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FTiles), &Z_Construct_UScriptStruct_FTiles_Statics::NewProp_protect_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_protect_MetaData), NewProp_protect_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FTiles_Statics::NewProp_type = { "type", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTiles, type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_type_MetaData), NewProp_type_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FTiles_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTiles_Statics::NewProp_to,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTiles_Statics::NewProp_weight,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTiles_Statics::NewProp_protect,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTiles_Statics::NewProp_type,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTiles_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FTiles_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_LyraGame,
	nullptr,
	&NewStructOps,
	"Tiles",
	Z_Construct_UScriptStruct_FTiles_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTiles_Statics::PropPointers),
	sizeof(FTiles),
	alignof(FTiles),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTiles_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FTiles_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FTiles()
{
	if (!Z_Registration_Info_UScriptStruct_FTiles.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FTiles.InnerSingleton, Z_Construct_UScriptStruct_FTiles_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FTiles.InnerSingleton;
}
// ********** End ScriptStruct FTiles **************************************************************

// ********** Begin Class ATileMap Function m_BombChecks *******************************************
struct Z_Construct_UFunction_ATileMap_m_BombChecks_Statics
{
	struct TileMap_eventm_BombChecks_Parms
	{
		int32 i;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/TileMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_i;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ATileMap_m_BombChecks_Statics::NewProp_i = { "i", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TileMap_eventm_BombChecks_Parms, i), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ATileMap_m_BombChecks_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATileMap_m_BombChecks_Statics::NewProp_i,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_BombChecks_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATileMap_m_BombChecks_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ATileMap, nullptr, "m_BombChecks", Z_Construct_UFunction_ATileMap_m_BombChecks_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_BombChecks_Statics::PropPointers), sizeof(Z_Construct_UFunction_ATileMap_m_BombChecks_Statics::TileMap_eventm_BombChecks_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_BombChecks_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATileMap_m_BombChecks_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_ATileMap_m_BombChecks_Statics::TileMap_eventm_BombChecks_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATileMap_m_BombChecks()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATileMap_m_BombChecks_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ATileMap::execm_BombChecks)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_i);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->m_BombChecks(Z_Param_i);
	P_NATIVE_END;
}
// ********** End Class ATileMap Function m_BombChecks *********************************************

// ********** Begin Class ATileMap Function m_BuildingCheck ****************************************
struct Z_Construct_UFunction_ATileMap_m_BuildingCheck_Statics
{
	struct TileMap_eventm_BuildingCheck_Parms
	{
		int32 i;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/TileMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_i;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ATileMap_m_BuildingCheck_Statics::NewProp_i = { "i", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TileMap_eventm_BuildingCheck_Parms, i), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ATileMap_m_BuildingCheck_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATileMap_m_BuildingCheck_Statics::NewProp_i,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_BuildingCheck_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATileMap_m_BuildingCheck_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ATileMap, nullptr, "m_BuildingCheck", Z_Construct_UFunction_ATileMap_m_BuildingCheck_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_BuildingCheck_Statics::PropPointers), sizeof(Z_Construct_UFunction_ATileMap_m_BuildingCheck_Statics::TileMap_eventm_BuildingCheck_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_BuildingCheck_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATileMap_m_BuildingCheck_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_ATileMap_m_BuildingCheck_Statics::TileMap_eventm_BuildingCheck_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATileMap_m_BuildingCheck()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATileMap_m_BuildingCheck_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ATileMap::execm_BuildingCheck)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_i);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->m_BuildingCheck(Z_Param_i);
	P_NATIVE_END;
}
// ********** End Class ATileMap Function m_BuildingCheck ******************************************

// ********** Begin Class ATileMap Function m_ConvertMap *******************************************
struct Z_Construct_UFunction_ATileMap_m_ConvertMap_Statics
{
	struct TileMap_eventm_ConvertMap_Parms
	{
		int32 tileNum;
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/TileMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_tileNum;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ATileMap_m_ConvertMap_Statics::NewProp_tileNum = { "tileNum", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TileMap_eventm_ConvertMap_Parms, tileNum), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ATileMap_m_ConvertMap_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TileMap_eventm_ConvertMap_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ATileMap_m_ConvertMap_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATileMap_m_ConvertMap_Statics::NewProp_tileNum,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATileMap_m_ConvertMap_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_ConvertMap_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATileMap_m_ConvertMap_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ATileMap, nullptr, "m_ConvertMap", Z_Construct_UFunction_ATileMap_m_ConvertMap_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_ConvertMap_Statics::PropPointers), sizeof(Z_Construct_UFunction_ATileMap_m_ConvertMap_Statics::TileMap_eventm_ConvertMap_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_ConvertMap_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATileMap_m_ConvertMap_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_ATileMap_m_ConvertMap_Statics::TileMap_eventm_ConvertMap_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATileMap_m_ConvertMap()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATileMap_m_ConvertMap_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ATileMap::execm_ConvertMap)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_tileNum);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->m_ConvertMap(Z_Param_tileNum);
	P_NATIVE_END;
}
// ********** End Class ATileMap Function m_ConvertMap *********************************************

// ********** Begin Class ATileMap Function m_FitnessFunction **************************************
struct Z_Construct_UFunction_ATileMap_m_FitnessFunction_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/TileMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATileMap_m_FitnessFunction_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ATileMap, nullptr, "m_FitnessFunction", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_FitnessFunction_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATileMap_m_FitnessFunction_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_ATileMap_m_FitnessFunction()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATileMap_m_FitnessFunction_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ATileMap::execm_FitnessFunction)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->m_FitnessFunction();
	P_NATIVE_END;
}
// ********** End Class ATileMap Function m_FitnessFunction ****************************************

// ********** Begin Class ATileMap Function m_FitnessPass1 *****************************************
struct Z_Construct_UFunction_ATileMap_m_FitnessPass1_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/TileMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATileMap_m_FitnessPass1_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ATileMap, nullptr, "m_FitnessPass1", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_FitnessPass1_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATileMap_m_FitnessPass1_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_ATileMap_m_FitnessPass1()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATileMap_m_FitnessPass1_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ATileMap::execm_FitnessPass1)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->m_FitnessPass1();
	P_NATIVE_END;
}
// ********** End Class ATileMap Function m_FitnessPass1 *******************************************

// ********** Begin Class ATileMap Function m_GenMaps **********************************************
struct Z_Construct_UFunction_ATileMap_m_GenMaps_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/TileMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATileMap_m_GenMaps_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ATileMap, nullptr, "m_GenMaps", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_GenMaps_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATileMap_m_GenMaps_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_ATileMap_m_GenMaps()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATileMap_m_GenMaps_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ATileMap::execm_GenMaps)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->m_GenMaps();
	P_NATIVE_END;
}
// ********** End Class ATileMap Function m_GenMaps ************************************************

// ********** Begin Class ATileMap Function m_PathCount ********************************************
struct Z_Construct_UFunction_ATileMap_m_PathCount_Statics
{
	struct TileMap_eventm_PathCount_Parms
	{
		int32 tile;
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/TileMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_tile;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ATileMap_m_PathCount_Statics::NewProp_tile = { "tile", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TileMap_eventm_PathCount_Parms, tile), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ATileMap_m_PathCount_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TileMap_eventm_PathCount_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ATileMap_m_PathCount_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATileMap_m_PathCount_Statics::NewProp_tile,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATileMap_m_PathCount_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_PathCount_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATileMap_m_PathCount_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ATileMap, nullptr, "m_PathCount", Z_Construct_UFunction_ATileMap_m_PathCount_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_PathCount_Statics::PropPointers), sizeof(Z_Construct_UFunction_ATileMap_m_PathCount_Statics::TileMap_eventm_PathCount_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_PathCount_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATileMap_m_PathCount_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_ATileMap_m_PathCount_Statics::TileMap_eventm_PathCount_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATileMap_m_PathCount()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATileMap_m_PathCount_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ATileMap::execm_PathCount)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_tile);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->m_PathCount(Z_Param_tile);
	P_NATIVE_END;
}
// ********** End Class ATileMap Function m_PathCount **********************************************

// ********** Begin Class ATileMap Function m_PathLength *******************************************
struct Z_Construct_UFunction_ATileMap_m_PathLength_Statics
{
	struct TileMap_eventm_PathLength_Parms
	{
		int32 start;
		int32 end;
		FPathInformation ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//This pathfinding algorithm does not create paths, but instead finds a apth\n" },
#endif
		{ "ModuleRelativePath", "Public/TileMap.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "This pathfinding algorithm does not create paths, but instead finds a apth" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_start;
	static const UECodeGen_Private::FIntPropertyParams NewProp_end;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ATileMap_m_PathLength_Statics::NewProp_start = { "start", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TileMap_eventm_PathLength_Parms, start), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ATileMap_m_PathLength_Statics::NewProp_end = { "end", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TileMap_eventm_PathLength_Parms, end), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ATileMap_m_PathLength_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TileMap_eventm_PathLength_Parms, ReturnValue), Z_Construct_UScriptStruct_FPathInformation, METADATA_PARAMS(0, nullptr) }; // 766988060
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ATileMap_m_PathLength_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATileMap_m_PathLength_Statics::NewProp_start,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATileMap_m_PathLength_Statics::NewProp_end,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATileMap_m_PathLength_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_PathLength_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATileMap_m_PathLength_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ATileMap, nullptr, "m_PathLength", Z_Construct_UFunction_ATileMap_m_PathLength_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_PathLength_Statics::PropPointers), sizeof(Z_Construct_UFunction_ATileMap_m_PathLength_Statics::TileMap_eventm_PathLength_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_PathLength_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATileMap_m_PathLength_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_ATileMap_m_PathLength_Statics::TileMap_eventm_PathLength_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATileMap_m_PathLength()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATileMap_m_PathLength_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ATileMap::execm_PathLength)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_start);
	P_GET_PROPERTY(FIntProperty,Z_Param_end);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FPathInformation*)Z_Param__Result=P_THIS->m_PathLength(Z_Param_start,Z_Param_end);
	P_NATIVE_END;
}
// ********** End Class ATileMap Function m_PathLength *********************************************

// ********** Begin Class ATileMap Function m_RegenMaps ********************************************
struct Z_Construct_UFunction_ATileMap_m_RegenMaps_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/TileMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATileMap_m_RegenMaps_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ATileMap, nullptr, "m_RegenMaps", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_RegenMaps_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATileMap_m_RegenMaps_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_ATileMap_m_RegenMaps()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATileMap_m_RegenMaps_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ATileMap::execm_RegenMaps)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->m_RegenMaps();
	P_NATIVE_END;
}
// ********** End Class ATileMap Function m_RegenMaps **********************************************

// ********** Begin Class ATileMap Function m_WallCount ********************************************
struct Z_Construct_UFunction_ATileMap_m_WallCount_Statics
{
	struct TileMap_eventm_WallCount_Parms
	{
		int32 tile;
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/TileMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_tile;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ATileMap_m_WallCount_Statics::NewProp_tile = { "tile", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TileMap_eventm_WallCount_Parms, tile), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ATileMap_m_WallCount_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TileMap_eventm_WallCount_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ATileMap_m_WallCount_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATileMap_m_WallCount_Statics::NewProp_tile,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATileMap_m_WallCount_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_WallCount_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATileMap_m_WallCount_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ATileMap, nullptr, "m_WallCount", Z_Construct_UFunction_ATileMap_m_WallCount_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_WallCount_Statics::PropPointers), sizeof(Z_Construct_UFunction_ATileMap_m_WallCount_Statics::TileMap_eventm_WallCount_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_WallCount_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATileMap_m_WallCount_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_ATileMap_m_WallCount_Statics::TileMap_eventm_WallCount_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATileMap_m_WallCount()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATileMap_m_WallCount_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ATileMap::execm_WallCount)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_tile);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->m_WallCount(Z_Param_tile);
	P_NATIVE_END;
}
// ********** End Class ATileMap Function m_WallCount **********************************************

// ********** Begin Class ATileMap Function m_WallRatio ********************************************
struct Z_Construct_UFunction_ATileMap_m_WallRatio_Statics
{
	struct TileMap_eventm_WallRatio_Parms
	{
		int32 numWalls;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/TileMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_numWalls;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ATileMap_m_WallRatio_Statics::NewProp_numWalls = { "numWalls", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TileMap_eventm_WallRatio_Parms, numWalls), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ATileMap_m_WallRatio_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATileMap_m_WallRatio_Statics::NewProp_numWalls,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_WallRatio_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATileMap_m_WallRatio_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ATileMap, nullptr, "m_WallRatio", Z_Construct_UFunction_ATileMap_m_WallRatio_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_WallRatio_Statics::PropPointers), sizeof(Z_Construct_UFunction_ATileMap_m_WallRatio_Statics::TileMap_eventm_WallRatio_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_WallRatio_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATileMap_m_WallRatio_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_ATileMap_m_WallRatio_Statics::TileMap_eventm_WallRatio_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATileMap_m_WallRatio()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATileMap_m_WallRatio_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ATileMap::execm_WallRatio)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_numWalls);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->m_WallRatio(Z_Param_numWalls);
	P_NATIVE_END;
}
// ********** End Class ATileMap Function m_WallRatio **********************************************

// ********** Begin Class ATileMap *****************************************************************
void ATileMap::StaticRegisterNativesATileMap()
{
	UClass* Class = ATileMap::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "m_BombChecks", &ATileMap::execm_BombChecks },
		{ "m_BuildingCheck", &ATileMap::execm_BuildingCheck },
		{ "m_ConvertMap", &ATileMap::execm_ConvertMap },
		{ "m_FitnessFunction", &ATileMap::execm_FitnessFunction },
		{ "m_FitnessPass1", &ATileMap::execm_FitnessPass1 },
		{ "m_GenMaps", &ATileMap::execm_GenMaps },
		{ "m_PathCount", &ATileMap::execm_PathCount },
		{ "m_PathLength", &ATileMap::execm_PathLength },
		{ "m_RegenMaps", &ATileMap::execm_RegenMaps },
		{ "m_WallCount", &ATileMap::execm_WallCount },
		{ "m_WallRatio", &ATileMap::execm_WallRatio },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_ATileMap;
UClass* ATileMap::GetPrivateStaticClass()
{
	using TClass = ATileMap;
	if (!Z_Registration_Info_UClass_ATileMap.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("TileMap"),
			Z_Registration_Info_UClass_ATileMap.InnerSingleton,
			StaticRegisterNativesATileMap,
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
	return Z_Registration_Info_UClass_ATileMap.InnerSingleton;
}
UClass* Z_Construct_UClass_ATileMap_NoRegister()
{
	return ATileMap::GetPrivateStaticClass();
}
struct Z_Construct_UClass_ATileMap_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "BlueprintType", "true" },
		{ "ClassGroupNames", "Custom" },
		{ "IncludePath", "TileMap.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/TileMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_size_MetaData[] = {
		{ "Category", "TileMap" },
		{ "ModuleRelativePath", "Public/TileMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_fitness_MetaData[] = {
		{ "Category", "TileMap" },
		{ "ModuleRelativePath", "Public/TileMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_length_MetaData[] = {
		{ "Category", "TileMap" },
		{ "ModuleRelativePath", "Public/TileMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bombRange_MetaData[] = {
		{ "Category", "TileMap" },
		{ "ModuleRelativePath", "Public/TileMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bomb1_MetaData[] = {
		{ "Category", "TileMap" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//Locations of interest stored\n" },
#endif
		{ "ModuleRelativePath", "Public/TileMap.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Locations of interest stored" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bomb2_MetaData[] = {
		{ "Category", "TileMap" },
		{ "ModuleRelativePath", "Public/TileMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_spawn1_MetaData[] = {
		{ "Category", "TileMap" },
		{ "ModuleRelativePath", "Public/TileMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_spawn2_MetaData[] = {
		{ "Category", "TileMap" },
		{ "ModuleRelativePath", "Public/TileMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_m_successfulRatio_MetaData[] = {
		{ "Category", "TileMap" },
		{ "ModuleRelativePath", "Public/TileMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_size;
	static const UECodeGen_Private::FIntPropertyParams NewProp_fitness;
	static const UECodeGen_Private::FIntPropertyParams NewProp_length;
	static const UECodeGen_Private::FIntPropertyParams NewProp_bombRange;
	static const UECodeGen_Private::FIntPropertyParams NewProp_bomb1;
	static const UECodeGen_Private::FIntPropertyParams NewProp_bomb2;
	static const UECodeGen_Private::FIntPropertyParams NewProp_spawn1;
	static const UECodeGen_Private::FIntPropertyParams NewProp_spawn2;
	static void NewProp_m_successfulRatio_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_m_successfulRatio;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ATileMap_m_BombChecks, "m_BombChecks" }, // 647345384
		{ &Z_Construct_UFunction_ATileMap_m_BuildingCheck, "m_BuildingCheck" }, // 1135696451
		{ &Z_Construct_UFunction_ATileMap_m_ConvertMap, "m_ConvertMap" }, // 2101536748
		{ &Z_Construct_UFunction_ATileMap_m_FitnessFunction, "m_FitnessFunction" }, // 172594384
		{ &Z_Construct_UFunction_ATileMap_m_FitnessPass1, "m_FitnessPass1" }, // 1352109005
		{ &Z_Construct_UFunction_ATileMap_m_GenMaps, "m_GenMaps" }, // 1047804100
		{ &Z_Construct_UFunction_ATileMap_m_PathCount, "m_PathCount" }, // 667037194
		{ &Z_Construct_UFunction_ATileMap_m_PathLength, "m_PathLength" }, // 3214853599
		{ &Z_Construct_UFunction_ATileMap_m_RegenMaps, "m_RegenMaps" }, // 3419872229
		{ &Z_Construct_UFunction_ATileMap_m_WallCount, "m_WallCount" }, // 387706669
		{ &Z_Construct_UFunction_ATileMap_m_WallRatio, "m_WallRatio" }, // 3825019341
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ATileMap>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ATileMap_Statics::NewProp_size = { "size", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATileMap, size), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_size_MetaData), NewProp_size_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ATileMap_Statics::NewProp_fitness = { "fitness", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATileMap, fitness), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_fitness_MetaData), NewProp_fitness_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ATileMap_Statics::NewProp_length = { "length", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATileMap, length), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_length_MetaData), NewProp_length_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ATileMap_Statics::NewProp_bombRange = { "bombRange", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATileMap, bombRange), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bombRange_MetaData), NewProp_bombRange_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ATileMap_Statics::NewProp_bomb1 = { "bomb1", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATileMap, bomb1), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bomb1_MetaData), NewProp_bomb1_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ATileMap_Statics::NewProp_bomb2 = { "bomb2", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATileMap, bomb2), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bomb2_MetaData), NewProp_bomb2_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ATileMap_Statics::NewProp_spawn1 = { "spawn1", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATileMap, spawn1), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_spawn1_MetaData), NewProp_spawn1_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ATileMap_Statics::NewProp_spawn2 = { "spawn2", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATileMap, spawn2), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_spawn2_MetaData), NewProp_spawn2_MetaData) };
void Z_Construct_UClass_ATileMap_Statics::NewProp_m_successfulRatio_SetBit(void* Obj)
{
	((ATileMap*)Obj)->m_successfulRatio = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ATileMap_Statics::NewProp_m_successfulRatio = { "m_successfulRatio", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(ATileMap), &Z_Construct_UClass_ATileMap_Statics::NewProp_m_successfulRatio_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_m_successfulRatio_MetaData), NewProp_m_successfulRatio_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ATileMap_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATileMap_Statics::NewProp_size,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATileMap_Statics::NewProp_fitness,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATileMap_Statics::NewProp_length,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATileMap_Statics::NewProp_bombRange,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATileMap_Statics::NewProp_bomb1,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATileMap_Statics::NewProp_bomb2,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATileMap_Statics::NewProp_spawn1,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATileMap_Statics::NewProp_spawn2,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATileMap_Statics::NewProp_m_successfulRatio,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ATileMap_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ATileMap_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_LyraGame,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ATileMap_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ATileMap_Statics::ClassParams = {
	&ATileMap::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_ATileMap_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_ATileMap_Statics::PropPointers),
	0,
	0x009001A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATileMap_Statics::Class_MetaDataParams), Z_Construct_UClass_ATileMap_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ATileMap()
{
	if (!Z_Registration_Info_UClass_ATileMap.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ATileMap.OuterSingleton, Z_Construct_UClass_ATileMap_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ATileMap.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ATileMap);
ATileMap::~ATileMap() {}
// ********** End Class ATileMap *******************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_TileMap_h__Script_LyraGame_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FPathInformation::StaticStruct, Z_Construct_UScriptStruct_FPathInformation_Statics::NewStructOps, TEXT("PathInformation"), &Z_Registration_Info_UScriptStruct_FPathInformation, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FPathInformation), 766988060U) },
		{ FEdges::StaticStruct, Z_Construct_UScriptStruct_FEdges_Statics::NewStructOps, TEXT("Edges"), &Z_Registration_Info_UScriptStruct_FEdges, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FEdges), 3214950813U) },
		{ FTiles::StaticStruct, Z_Construct_UScriptStruct_FTiles_Statics::NewStructOps, TEXT("Tiles"), &Z_Registration_Info_UScriptStruct_FTiles, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTiles), 1783300122U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ATileMap, ATileMap::StaticClass, TEXT("ATileMap"), &Z_Registration_Info_UClass_ATileMap, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ATileMap), 2657504033U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_TileMap_h__Script_LyraGame_1900116517(TEXT("/Script/LyraGame"),
	Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_TileMap_h__Script_LyraGame_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_TileMap_h__Script_LyraGame_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_TileMap_h__Script_LyraGame_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_TileMap_h__Script_LyraGame_Statics::ScriptStructInfo),
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
