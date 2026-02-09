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
#endif // WITH_METADATA
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FPathInformation>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FPathInformation_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_LyraGame,
	nullptr,
	&NewStructOps,
	"PathInformation",
	nullptr,
	0,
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
#endif // WITH_METADATA
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FEdges>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FEdges_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_LyraGame,
	nullptr,
	&NewStructOps,
	"Edges",
	nullptr,
	0,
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
#endif // WITH_METADATA
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FTiles>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FTiles_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_LyraGame,
	nullptr,
	&NewStructOps,
	"Tiles",
	nullptr,
	0,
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

// ********** Begin Class ATileMap *****************************************************************
void ATileMap::StaticRegisterNativesATileMap()
{
	UClass* Class = ATileMap::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "m_ConvertMap", &ATileMap::execm_ConvertMap },
		{ "m_GenMaps", &ATileMap::execm_GenMaps },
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
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ATileMap_m_ConvertMap, "m_ConvertMap" }, // 2101536748
		{ &Z_Construct_UFunction_ATileMap_m_GenMaps, "m_GenMaps" }, // 1047804100
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ATileMap>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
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
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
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
		{ FPathInformation::StaticStruct, Z_Construct_UScriptStruct_FPathInformation_Statics::NewStructOps, TEXT("PathInformation"), &Z_Registration_Info_UScriptStruct_FPathInformation, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FPathInformation), 3354233408U) },
		{ FEdges::StaticStruct, Z_Construct_UScriptStruct_FEdges_Statics::NewStructOps, TEXT("Edges"), &Z_Registration_Info_UScriptStruct_FEdges, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FEdges), 3334439682U) },
		{ FTiles::StaticStruct, Z_Construct_UScriptStruct_FTiles_Statics::NewStructOps, TEXT("Tiles"), &Z_Registration_Info_UScriptStruct_FTiles, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTiles), 3270661124U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ATileMap, ATileMap::StaticClass, TEXT("ATileMap"), &Z_Registration_Info_UClass_ATileMap, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ATileMap), 3297317081U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_TileMap_h__Script_LyraGame_1126851490(TEXT("/Script/LyraGame"),
	Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_TileMap_h__Script_LyraGame_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_TileMap_h__Script_LyraGame_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_TileMap_h__Script_LyraGame_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_TileMap_h__Script_LyraGame_Statics::ScriptStructInfo),
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
