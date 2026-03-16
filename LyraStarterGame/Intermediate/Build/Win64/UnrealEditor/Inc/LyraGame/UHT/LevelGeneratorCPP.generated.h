// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "LevelGeneratorCPP.h"

#ifdef LYRAGAME_LevelGeneratorCPP_generated_h
#error "LevelGeneratorCPP.generated.h already included, missing '#pragma once' in LevelGeneratorCPP.h"
#endif
#define LYRAGAME_LevelGeneratorCPP_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class ALevelGeneratorCPP *******************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_LevelGeneratorCPP_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execm_GetFitness); \
	DECLARE_FUNCTION(execm_ClearMaps); \
	DECLARE_FUNCTION(execm_CompareMaps); \
	DECLARE_FUNCTION(execm_GenMap);


LYRAGAME_API UClass* Z_Construct_UClass_ALevelGeneratorCPP_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_LevelGeneratorCPP_h_16_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesALevelGeneratorCPP(); \
	friend struct Z_Construct_UClass_ALevelGeneratorCPP_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ALevelGeneratorCPP_NoRegister(); \
public: \
	DECLARE_CLASS2(ALevelGeneratorCPP, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ALevelGeneratorCPP_NoRegister) \
	DECLARE_SERIALIZER(ALevelGeneratorCPP)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_LevelGeneratorCPP_h_16_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ALevelGeneratorCPP(ALevelGeneratorCPP&&) = delete; \
	ALevelGeneratorCPP(const ALevelGeneratorCPP&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ALevelGeneratorCPP); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ALevelGeneratorCPP); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ALevelGeneratorCPP) \
	NO_API virtual ~ALevelGeneratorCPP();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_LevelGeneratorCPP_h_13_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_LevelGeneratorCPP_h_16_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_LevelGeneratorCPP_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_LevelGeneratorCPP_h_16_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_LevelGeneratorCPP_h_16_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ALevelGeneratorCPP;

// ********** End Class ALevelGeneratorCPP *********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Public_LevelGeneratorCPP_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
