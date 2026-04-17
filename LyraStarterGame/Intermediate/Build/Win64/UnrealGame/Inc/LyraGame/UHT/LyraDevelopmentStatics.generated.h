// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "System/LyraDevelopmentStatics.h"

#ifdef LYRAGAME_LyraDevelopmentStatics_generated_h
#error "LyraDevelopmentStatics.generated.h already included, missing '#pragma once' in LyraDevelopmentStatics.h"
#endif
#define LYRAGAME_LyraDevelopmentStatics_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class ULyraDevelopmentStatics **************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_System_LyraDevelopmentStatics_h_19_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execCanPlayerBotsAttack); \
	DECLARE_FUNCTION(execShouldLoadCosmeticBackgrounds); \
	DECLARE_FUNCTION(execShouldSkipDirectlyToGameplay);


LYRAGAME_API UClass* Z_Construct_UClass_ULyraDevelopmentStatics_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_System_LyraDevelopmentStatics_h_19_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraDevelopmentStatics(); \
	friend struct Z_Construct_UClass_ULyraDevelopmentStatics_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraDevelopmentStatics_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraDevelopmentStatics, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraDevelopmentStatics_NoRegister) \
	DECLARE_SERIALIZER(ULyraDevelopmentStatics)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_System_LyraDevelopmentStatics_h_19_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ULyraDevelopmentStatics(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraDevelopmentStatics(ULyraDevelopmentStatics&&) = delete; \
	ULyraDevelopmentStatics(const ULyraDevelopmentStatics&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ULyraDevelopmentStatics); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraDevelopmentStatics); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULyraDevelopmentStatics) \
	NO_API virtual ~ULyraDevelopmentStatics();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_System_LyraDevelopmentStatics_h_16_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_System_LyraDevelopmentStatics_h_19_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_System_LyraDevelopmentStatics_h_19_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_System_LyraDevelopmentStatics_h_19_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_System_LyraDevelopmentStatics_h_19_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraDevelopmentStatics;

// ********** End Class ULyraDevelopmentStatics ****************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_System_LyraDevelopmentStatics_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
