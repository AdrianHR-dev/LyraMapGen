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

// ********** Begin Class ATileMap Function m_BuildingGen ******************************************
struct Z_Construct_UFunction_ATileMap_m_BuildingGen_Statics
{
	struct TileMap_eventm_BuildingGen_Parms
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
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ATileMap_m_BuildingGen_Statics::NewProp_i = { "i", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TileMap_eventm_BuildingGen_Parms, i), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ATileMap_m_BuildingGen_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATileMap_m_BuildingGen_Statics::NewProp_i,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_BuildingGen_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATileMap_m_BuildingGen_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ATileMap, nullptr, "m_BuildingGen", Z_Construct_UFunction_ATileMap_m_BuildingGen_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_BuildingGen_Statics::PropPointers), sizeof(Z_Construct_UFunction_ATileMap_m_BuildingGen_Statics::TileMap_eventm_BuildingGen_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_BuildingGen_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATileMap_m_BuildingGen_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_ATileMap_m_BuildingGen_Statics::TileMap_eventm_BuildingGen_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATileMap_m_BuildingGen()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATileMap_m_BuildingGen_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ATileMap::execm_BuildingGen)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_i);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->m_BuildingGen(Z_Param_i);
	P_NATIVE_END;
}
// ********** End Class ATileMap Function m_BuildingGen ********************************************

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

// ********** Begin Class ATileMap Function m_LDNDocksTiles ****************************************
struct Z_Construct_UFunction_ATileMap_m_LDNDocksTiles_Statics
{
	struct TileMap_eventm_LDNDocksTiles_Parms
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
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ATileMap_m_LDNDocksTiles_Statics::NewProp_tileNum = { "tileNum", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TileMap_eventm_LDNDocksTiles_Parms, tileNum), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ATileMap_m_LDNDocksTiles_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TileMap_eventm_LDNDocksTiles_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ATileMap_m_LDNDocksTiles_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATileMap_m_LDNDocksTiles_Statics::NewProp_tileNum,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATileMap_m_LDNDocksTiles_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_LDNDocksTiles_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATileMap_m_LDNDocksTiles_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ATileMap, nullptr, "m_LDNDocksTiles", Z_Construct_UFunction_ATileMap_m_LDNDocksTiles_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_LDNDocksTiles_Statics::PropPointers), sizeof(Z_Construct_UFunction_ATileMap_m_LDNDocksTiles_Statics::TileMap_eventm_LDNDocksTiles_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_LDNDocksTiles_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATileMap_m_LDNDocksTiles_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_ATileMap_m_LDNDocksTiles_Statics::TileMap_eventm_LDNDocksTiles_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATileMap_m_LDNDocksTiles()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATileMap_m_LDNDocksTiles_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ATileMap::execm_LDNDocksTiles)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_tileNum);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->m_LDNDocksTiles(Z_Param_tileNum);
	P_NATIVE_END;
}
// ********** End Class ATileMap Function m_LDNDocksTiles ******************************************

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

// ********** Begin Class ATileMap Function m_RangeScan ********************************************
struct Z_Construct_UFunction_ATileMap_m_RangeScan_Statics
{
	struct TileMap_eventm_RangeScan_Parms
	{
		int32 type;
		int32 range;
		int32 pos;
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/TileMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_type;
	static const UECodeGen_Private::FIntPropertyParams NewProp_range;
	static const UECodeGen_Private::FIntPropertyParams NewProp_pos;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ATileMap_m_RangeScan_Statics::NewProp_type = { "type", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TileMap_eventm_RangeScan_Parms, type), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ATileMap_m_RangeScan_Statics::NewProp_range = { "range", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TileMap_eventm_RangeScan_Parms, range), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ATileMap_m_RangeScan_Statics::NewProp_pos = { "pos", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TileMap_eventm_RangeScan_Parms, pos), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ATileMap_m_RangeScan_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TileMap_eventm_RangeScan_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ATileMap_m_RangeScan_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATileMap_m_RangeScan_Statics::NewProp_type,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATileMap_m_RangeScan_Statics::NewProp_range,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATileMap_m_RangeScan_Statics::NewProp_pos,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATileMap_m_RangeScan_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_RangeScan_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATileMap_m_RangeScan_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ATileMap, nullptr, "m_RangeScan", Z_Construct_UFunction_ATileMap_m_RangeScan_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_RangeScan_Statics::PropPointers), sizeof(Z_Construct_UFunction_ATileMap_m_RangeScan_Statics::TileMap_eventm_RangeScan_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_RangeScan_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATileMap_m_RangeScan_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_ATileMap_m_RangeScan_Statics::TileMap_eventm_RangeScan_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATileMap_m_RangeScan()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATileMap_m_RangeScan_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ATileMap::execm_RangeScan)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_type);
	P_GET_PROPERTY(FIntProperty,Z_Param_range);
	P_GET_PROPERTY(FIntProperty,Z_Param_pos);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->m_RangeScan(Z_Param_type,Z_Param_range,Z_Param_pos);
	P_NATIVE_END;
}
// ********** End Class ATileMap Function m_RangeScan **********************************************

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

// ********** Begin Class ATileMap Function m_SightlineChange **************************************
struct Z_Construct_UFunction_ATileMap_m_SightlineChange_Statics
{
	struct TileMap_eventm_SightlineChange_Parms
	{
		int32 currTile;
		bool vert;
		int32 change;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/TileMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_currTile;
	static void NewProp_vert_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_vert;
	static const UECodeGen_Private::FIntPropertyParams NewProp_change;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ATileMap_m_SightlineChange_Statics::NewProp_currTile = { "currTile", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TileMap_eventm_SightlineChange_Parms, currTile), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ATileMap_m_SightlineChange_Statics::NewProp_vert_SetBit(void* Obj)
{
	((TileMap_eventm_SightlineChange_Parms*)Obj)->vert = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ATileMap_m_SightlineChange_Statics::NewProp_vert = { "vert", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TileMap_eventm_SightlineChange_Parms), &Z_Construct_UFunction_ATileMap_m_SightlineChange_Statics::NewProp_vert_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ATileMap_m_SightlineChange_Statics::NewProp_change = { "change", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TileMap_eventm_SightlineChange_Parms, change), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ATileMap_m_SightlineChange_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATileMap_m_SightlineChange_Statics::NewProp_currTile,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATileMap_m_SightlineChange_Statics::NewProp_vert,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATileMap_m_SightlineChange_Statics::NewProp_change,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_SightlineChange_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATileMap_m_SightlineChange_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ATileMap, nullptr, "m_SightlineChange", Z_Construct_UFunction_ATileMap_m_SightlineChange_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_SightlineChange_Statics::PropPointers), sizeof(Z_Construct_UFunction_ATileMap_m_SightlineChange_Statics::TileMap_eventm_SightlineChange_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_SightlineChange_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATileMap_m_SightlineChange_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_ATileMap_m_SightlineChange_Statics::TileMap_eventm_SightlineChange_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATileMap_m_SightlineChange()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATileMap_m_SightlineChange_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ATileMap::execm_SightlineChange)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_currTile);
	P_GET_UBOOL(Z_Param_vert);
	P_GET_PROPERTY(FIntProperty,Z_Param_change);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->m_SightlineChange(Z_Param_currTile,Z_Param_vert,Z_Param_change);
	P_NATIVE_END;
}
// ********** End Class ATileMap Function m_SightlineChange ****************************************

// ********** Begin Class ATileMap Function m_SightlineCheck ***************************************
struct Z_Construct_UFunction_ATileMap_m_SightlineCheck_Statics
{
	struct TileMap_eventm_SightlineCheck_Parms
	{
		int32 currTile;
		bool vert;
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//Find tiles of given type in given range\n" },
#endif
		{ "ModuleRelativePath", "Public/TileMap.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Find tiles of given type in given range" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_currTile;
	static void NewProp_vert_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_vert;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ATileMap_m_SightlineCheck_Statics::NewProp_currTile = { "currTile", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TileMap_eventm_SightlineCheck_Parms, currTile), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ATileMap_m_SightlineCheck_Statics::NewProp_vert_SetBit(void* Obj)
{
	((TileMap_eventm_SightlineCheck_Parms*)Obj)->vert = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ATileMap_m_SightlineCheck_Statics::NewProp_vert = { "vert", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TileMap_eventm_SightlineCheck_Parms), &Z_Construct_UFunction_ATileMap_m_SightlineCheck_Statics::NewProp_vert_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ATileMap_m_SightlineCheck_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TileMap_eventm_SightlineCheck_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ATileMap_m_SightlineCheck_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATileMap_m_SightlineCheck_Statics::NewProp_currTile,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATileMap_m_SightlineCheck_Statics::NewProp_vert,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATileMap_m_SightlineCheck_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_SightlineCheck_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATileMap_m_SightlineCheck_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ATileMap, nullptr, "m_SightlineCheck", Z_Construct_UFunction_ATileMap_m_SightlineCheck_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_SightlineCheck_Statics::PropPointers), sizeof(Z_Construct_UFunction_ATileMap_m_SightlineCheck_Statics::TileMap_eventm_SightlineCheck_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_SightlineCheck_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATileMap_m_SightlineCheck_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_ATileMap_m_SightlineCheck_Statics::TileMap_eventm_SightlineCheck_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATileMap_m_SightlineCheck()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATileMap_m_SightlineCheck_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ATileMap::execm_SightlineCheck)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_currTile);
	P_GET_UBOOL(Z_Param_vert);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->m_SightlineCheck(Z_Param_currTile,Z_Param_vert);
	P_NATIVE_END;
}
// ********** End Class ATileMap Function m_SightlineCheck *****************************************

// ********** Begin Class ATileMap Function m_StandoffTiles ****************************************
struct Z_Construct_UFunction_ATileMap_m_StandoffTiles_Statics
{
	struct TileMap_eventm_StandoffTiles_Parms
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
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ATileMap_m_StandoffTiles_Statics::NewProp_tileNum = { "tileNum", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TileMap_eventm_StandoffTiles_Parms, tileNum), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ATileMap_m_StandoffTiles_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TileMap_eventm_StandoffTiles_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ATileMap_m_StandoffTiles_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATileMap_m_StandoffTiles_Statics::NewProp_tileNum,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATileMap_m_StandoffTiles_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_StandoffTiles_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATileMap_m_StandoffTiles_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ATileMap, nullptr, "m_StandoffTiles", Z_Construct_UFunction_ATileMap_m_StandoffTiles_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_StandoffTiles_Statics::PropPointers), sizeof(Z_Construct_UFunction_ATileMap_m_StandoffTiles_Statics::TileMap_eventm_StandoffTiles_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATileMap_m_StandoffTiles_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATileMap_m_StandoffTiles_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_ATileMap_m_StandoffTiles_Statics::TileMap_eventm_StandoffTiles_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATileMap_m_StandoffTiles()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATileMap_m_StandoffTiles_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ATileMap::execm_StandoffTiles)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_tileNum);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->m_StandoffTiles(Z_Param_tileNum);
	P_NATIVE_END;
}
// ********** End Class ATileMap Function m_StandoffTiles ******************************************

// ********** Begin Class ATileMap Function m_WallCount ********************************************
struct Z_Construct_UFunction_ATileMap_m_WallCount_Statics
{
	struct TileMap_eventm_WallCount_Parms
	{
		int32 i;
		bool diagonal;
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/TileMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_i;
	static void NewProp_diagonal_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_diagonal;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ATileMap_m_WallCount_Statics::NewProp_i = { "i", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TileMap_eventm_WallCount_Parms, i), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ATileMap_m_WallCount_Statics::NewProp_diagonal_SetBit(void* Obj)
{
	((TileMap_eventm_WallCount_Parms*)Obj)->diagonal = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ATileMap_m_WallCount_Statics::NewProp_diagonal = { "diagonal", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TileMap_eventm_WallCount_Parms), &Z_Construct_UFunction_ATileMap_m_WallCount_Statics::NewProp_diagonal_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ATileMap_m_WallCount_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TileMap_eventm_WallCount_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ATileMap_m_WallCount_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATileMap_m_WallCount_Statics::NewProp_i,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATileMap_m_WallCount_Statics::NewProp_diagonal,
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
	P_GET_PROPERTY(FIntProperty,Z_Param_i);
	P_GET_UBOOL(Z_Param_diagonal);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->m_WallCount(Z_Param_i,Z_Param_diagonal);
	P_NATIVE_END;
}
// ********** End Class ATileMap Function m_WallCount **********************************************

// ********** Begin Class ATileMap *****************************************************************
void ATileMap::StaticRegisterNativesATileMap()
{
	UClass* Class = ATileMap::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "m_BuildingGen", &ATileMap::execm_BuildingGen },
		{ "m_ConvertMap", &ATileMap::execm_ConvertMap },
		{ "m_FitnessFunction", &ATileMap::execm_FitnessFunction },
		{ "m_GenMaps", &ATileMap::execm_GenMaps },
		{ "m_LDNDocksTiles", &ATileMap::execm_LDNDocksTiles },
		{ "m_PathLength", &ATileMap::execm_PathLength },
		{ "m_RangeScan", &ATileMap::execm_RangeScan },
		{ "m_RegenMaps", &ATileMap::execm_RegenMaps },
		{ "m_SightlineChange", &ATileMap::execm_SightlineChange },
		{ "m_SightlineCheck", &ATileMap::execm_SightlineCheck },
		{ "m_StandoffTiles", &ATileMap::execm_StandoffTiles },
		{ "m_WallCount", &ATileMap::execm_WallCount },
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
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_m_numWalls_MetaData[] = {
		{ "Category", "TileMap" },
		{ "ModuleRelativePath", "Public/TileMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_m_coverCount_MetaData[] = {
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
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_size;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_fitness;
	static const UECodeGen_Private::FIntPropertyParams NewProp_length;
	static const UECodeGen_Private::FIntPropertyParams NewProp_m_numWalls;
	static const UECodeGen_Private::FIntPropertyParams NewProp_m_coverCount;
	static const UECodeGen_Private::FIntPropertyParams NewProp_bomb1;
	static const UECodeGen_Private::FIntPropertyParams NewProp_bomb2;
	static const UECodeGen_Private::FIntPropertyParams NewProp_spawn1;
	static const UECodeGen_Private::FIntPropertyParams NewProp_spawn2;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ATileMap_m_BuildingGen, "m_BuildingGen" }, // 2775685400
		{ &Z_Construct_UFunction_ATileMap_m_ConvertMap, "m_ConvertMap" }, // 2101536748
		{ &Z_Construct_UFunction_ATileMap_m_FitnessFunction, "m_FitnessFunction" }, // 172594384
		{ &Z_Construct_UFunction_ATileMap_m_GenMaps, "m_GenMaps" }, // 1047804100
		{ &Z_Construct_UFunction_ATileMap_m_LDNDocksTiles, "m_LDNDocksTiles" }, // 1806737667
		{ &Z_Construct_UFunction_ATileMap_m_PathLength, "m_PathLength" }, // 3214853599
		{ &Z_Construct_UFunction_ATileMap_m_RangeScan, "m_RangeScan" }, // 997670786
		{ &Z_Construct_UFunction_ATileMap_m_RegenMaps, "m_RegenMaps" }, // 3419872229
		{ &Z_Construct_UFunction_ATileMap_m_SightlineChange, "m_SightlineChange" }, // 1485907941
		{ &Z_Construct_UFunction_ATileMap_m_SightlineCheck, "m_SightlineCheck" }, // 1957080766
		{ &Z_Construct_UFunction_ATileMap_m_StandoffTiles, "m_StandoffTiles" }, // 399840227
		{ &Z_Construct_UFunction_ATileMap_m_WallCount, "m_WallCount" }, // 1883282845
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ATileMap>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ATileMap_Statics::NewProp_size = { "size", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATileMap, size), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_size_MetaData), NewProp_size_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ATileMap_Statics::NewProp_fitness = { "fitness", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATileMap, fitness), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_fitness_MetaData), NewProp_fitness_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ATileMap_Statics::NewProp_length = { "length", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATileMap, length), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_length_MetaData), NewProp_length_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ATileMap_Statics::NewProp_m_numWalls = { "m_numWalls", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATileMap, m_numWalls), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_m_numWalls_MetaData), NewProp_m_numWalls_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ATileMap_Statics::NewProp_m_coverCount = { "m_coverCount", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATileMap, m_coverCount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_m_coverCount_MetaData), NewProp_m_coverCount_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ATileMap_Statics::NewProp_bomb1 = { "bomb1", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATileMap, bomb1), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bomb1_MetaData), NewProp_bomb1_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ATileMap_Statics::NewProp_bomb2 = { "bomb2", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATileMap, bomb2), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bomb2_MetaData), NewProp_bomb2_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ATileMap_Statics::NewProp_spawn1 = { "spawn1", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATileMap, spawn1), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_spawn1_MetaData), NewProp_spawn1_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ATileMap_Statics::NewProp_spawn2 = { "spawn2", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATileMap, spawn2), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_spawn2_MetaData), NewProp_spawn2_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ATileMap_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATileMap_Statics::NewProp_size,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATileMap_Statics::NewProp_fitness,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATileMap_Statics::NewProp_length,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATileMap_Statics::NewProp_m_numWalls,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATileMap_Statics::NewProp_m_coverCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATileMap_Statics::NewProp_bomb1,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATileMap_Statics::NewProp_bomb2,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATileMap_Statics::NewProp_spawn1,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATileMap_Statics::NewProp_spawn2,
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
		{ Z_Construct_UClass_ATileMap, ATileMap::StaticClass, TEXT("ATileMap"), &Z_Registration_Info_UClass_ATileMap, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ATileMap), 1626589484U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_TileMap_h__Script_LyraGame_360377785(TEXT("/Script/LyraGame"),
	Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_TileMap_h__Script_LyraGame_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_TileMap_h__Script_LyraGame_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_TileMap_h__Script_LyraGame_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_TileMap_h__Script_LyraGame_Statics::ScriptStructInfo),
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
