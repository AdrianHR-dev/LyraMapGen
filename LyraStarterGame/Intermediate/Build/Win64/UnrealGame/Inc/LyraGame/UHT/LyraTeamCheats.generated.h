// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Teams/LyraTeamCheats.h"

#ifdef LYRAGAME_LyraTeamCheats_generated_h
#error "LyraTeamCheats.generated.h already included, missing '#pragma once' in LyraTeamCheats.h"
#endif
#define LYRAGAME_LyraTeamCheats_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class ULyraTeamCheats **********************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamCheats_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execListTeams); \
	DECLARE_FUNCTION(execSetTeam); \
	DECLARE_FUNCTION(execCycleTeam);


LYRAGAME_API UClass* Z_Construct_UClass_ULyraTeamCheats_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamCheats_h_16_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraTeamCheats(); \
	friend struct Z_Construct_UClass_ULyraTeamCheats_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraTeamCheats_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraTeamCheats, UCheatManagerExtension, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraTeamCheats_NoRegister) \
	DECLARE_SERIALIZER(ULyraTeamCheats)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamCheats_h_16_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ULyraTeamCheats(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraTeamCheats(ULyraTeamCheats&&) = delete; \
	ULyraTeamCheats(const ULyraTeamCheats&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ULyraTeamCheats); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraTeamCheats); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULyraTeamCheats) \
	NO_API virtual ~ULyraTeamCheats();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamCheats_h_13_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamCheats_h_16_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamCheats_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamCheats_h_16_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamCheats_h_16_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraTeamCheats;

// ********** End Class ULyraTeamCheats ************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamCheats_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
