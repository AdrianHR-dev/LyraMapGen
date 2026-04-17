// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "TileMap.h"

#ifdef LYRAGAME_TileMap_generated_h
#error "TileMap.generated.h already included, missing '#pragma once' in TileMap.h"
#endif
#define LYRAGAME_TileMap_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

struct FPathInformation;

// ********** Begin ScriptStruct FPathInformation **************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_TileMap_h_82_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FPathInformation_Statics; \
	LYRAGAME_API static class UScriptStruct* StaticStruct();


struct FPathInformation;
// ********** End ScriptStruct FPathInformation ****************************************************

// ********** Begin ScriptStruct FEdges ************************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_TileMap_h_90_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FEdges_Statics; \
	LYRAGAME_API static class UScriptStruct* StaticStruct();


struct FEdges;
// ********** End ScriptStruct FEdges **************************************************************

// ********** Begin ScriptStruct FTiles ************************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_TileMap_h_99_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FTiles_Statics; \
	LYRAGAME_API static class UScriptStruct* StaticStruct();


struct FTiles;
// ********** End ScriptStruct FTiles **************************************************************

// ********** Begin Class ATileMap *****************************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_TileMap_h_111_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execm_PathLength); \
	DECLARE_FUNCTION(execm_RegenMaps); \
	DECLARE_FUNCTION(execm_FitnessFunction); \
	DECLARE_FUNCTION(execm_SightlineChange); \
	DECLARE_FUNCTION(execm_SightlineCheck); \
	DECLARE_FUNCTION(execm_RangeScan); \
	DECLARE_FUNCTION(execm_WallCount); \
	DECLARE_FUNCTION(execm_BuildingGen); \
	DECLARE_FUNCTION(execm_LDNDocksTiles); \
	DECLARE_FUNCTION(execm_StandoffTiles); \
	DECLARE_FUNCTION(execm_ConvertMap); \
	DECLARE_FUNCTION(execm_GenMaps);


LYRAGAME_API UClass* Z_Construct_UClass_ATileMap_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_TileMap_h_111_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesATileMap(); \
	friend struct Z_Construct_UClass_ATileMap_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ATileMap_NoRegister(); \
public: \
	DECLARE_CLASS2(ATileMap, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ATileMap_NoRegister) \
	DECLARE_SERIALIZER(ATileMap)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_TileMap_h_111_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ATileMap(ATileMap&&) = delete; \
	ATileMap(const ATileMap&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ATileMap); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ATileMap); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ATileMap) \
	NO_API virtual ~ATileMap();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_TileMap_h_108_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_TileMap_h_111_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_TileMap_h_111_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_TileMap_h_111_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_TileMap_h_111_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ATileMap;

// ********** End Class ATileMap *******************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_TileMap_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
