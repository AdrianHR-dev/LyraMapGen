// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "GenMap.h"

#ifdef LYRAGAME_GenMap_generated_h
#error "GenMap.generated.h already included, missing '#pragma once' in GenMap.h"
#endif
#define LYRAGAME_GenMap_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin ScriptStruct FTile *************************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_GenMap_h_13_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FTile_Statics; \
	LYRAGAME_API static class UScriptStruct* StaticStruct();


struct FTile;
// ********** End ScriptStruct FTile ***************************************************************

// ********** Begin ScriptStruct FInnerArray *******************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_GenMap_h_50_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FInnerArray_Statics; \
	LYRAGAME_API static class UScriptStruct* StaticStruct();


struct FInnerArray;
// ********** End ScriptStruct FInnerArray *********************************************************

// ********** Begin Class AGenMap ******************************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_GenMap_h_126_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execSpawnRules); \
	DECLARE_FUNCTION(execBombRules); \
	DECLARE_FUNCTION(execWallRules); \
	DECLARE_FUNCTION(execWallCount); \
	DECLARE_FUNCTION(execFitnessFunction); \
	DECLARE_FUNCTION(execGeneratePaths); \
	DECLARE_FUNCTION(execRegenMap); \
	DECLARE_FUNCTION(execInitMap);


LYRAGAME_API UClass* Z_Construct_UClass_AGenMap_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_GenMap_h_126_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAGenMap(); \
	friend struct Z_Construct_UClass_AGenMap_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_AGenMap_NoRegister(); \
public: \
	DECLARE_CLASS2(AGenMap, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_AGenMap_NoRegister) \
	DECLARE_SERIALIZER(AGenMap)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_GenMap_h_126_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	AGenMap(AGenMap&&) = delete; \
	AGenMap(const AGenMap&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AGenMap); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AGenMap); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AGenMap) \
	NO_API virtual ~AGenMap();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_GenMap_h_123_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_GenMap_h_126_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_GenMap_h_126_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_GenMap_h_126_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_GenMap_h_126_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class AGenMap;

// ********** End Class AGenMap ********************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_GenMap_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
