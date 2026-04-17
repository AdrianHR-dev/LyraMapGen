// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Teams/LyraTeamStatics.h"

#ifdef LYRAGAME_LyraTeamStatics_generated_h
#error "LyraTeamStatics.generated.h already included, missing '#pragma once' in LyraTeamStatics.h"
#endif
#define LYRAGAME_LyraTeamStatics_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class ULyraTeamDisplayAsset;
class UObject;
class UTexture;
struct FLinearColor;

// ********** Begin Class ULyraTeamStatics *********************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamStatics_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetTeamTextureWithFallback); \
	DECLARE_FUNCTION(execGetTeamColorWithFallback); \
	DECLARE_FUNCTION(execGetTeamScalarWithFallback); \
	DECLARE_FUNCTION(execGetTeamDisplayAsset); \
	DECLARE_FUNCTION(execFindTeamFromObject);


LYRAGAME_API UClass* Z_Construct_UClass_ULyraTeamStatics_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamStatics_h_18_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraTeamStatics(); \
	friend struct Z_Construct_UClass_ULyraTeamStatics_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraTeamStatics_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraTeamStatics, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraTeamStatics_NoRegister) \
	DECLARE_SERIALIZER(ULyraTeamStatics)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamStatics_h_18_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ULyraTeamStatics(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraTeamStatics(ULyraTeamStatics&&) = delete; \
	ULyraTeamStatics(const ULyraTeamStatics&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ULyraTeamStatics); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraTeamStatics); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULyraTeamStatics) \
	NO_API virtual ~ULyraTeamStatics();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamStatics_h_15_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamStatics_h_18_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamStatics_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamStatics_h_18_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamStatics_h_18_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraTeamStatics;

// ********** End Class ULyraTeamStatics ***********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamStatics_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
