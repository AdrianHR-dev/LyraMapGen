// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Cosmetics/LyraControllerComponent_CharacterParts.h"

#ifdef LYRAGAME_LyraControllerComponent_CharacterParts_generated_h
#error "LyraControllerComponent_CharacterParts.generated.h already included, missing '#pragma once' in LyraControllerComponent_CharacterParts.h"
#endif
#define LYRAGAME_LyraControllerComponent_CharacterParts_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class APawn;
struct FLyraCharacterPart;

// ********** Begin ScriptStruct FLyraControllerCharacterPartEntry *********************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Cosmetics_LyraControllerComponent_CharacterParts_h_32_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FLyraControllerCharacterPartEntry_Statics; \
	LYRAGAME_API static class UScriptStruct* StaticStruct();


struct FLyraControllerCharacterPartEntry;
// ********** End ScriptStruct FLyraControllerCharacterPartEntry ***********************************

// ********** Begin Class ULyraControllerComponent_CharacterParts **********************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Cosmetics_LyraControllerComponent_CharacterParts_h_55_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnPossessedPawnChanged); \
	DECLARE_FUNCTION(execRemoveAllCharacterParts); \
	DECLARE_FUNCTION(execRemoveCharacterPart); \
	DECLARE_FUNCTION(execAddCharacterPart);


LYRAGAME_API UClass* Z_Construct_UClass_ULyraControllerComponent_CharacterParts_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Cosmetics_LyraControllerComponent_CharacterParts_h_55_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraControllerComponent_CharacterParts(); \
	friend struct Z_Construct_UClass_ULyraControllerComponent_CharacterParts_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraControllerComponent_CharacterParts_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraControllerComponent_CharacterParts, UControllerComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraControllerComponent_CharacterParts_NoRegister) \
	DECLARE_SERIALIZER(ULyraControllerComponent_CharacterParts)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Cosmetics_LyraControllerComponent_CharacterParts_h_55_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraControllerComponent_CharacterParts(ULyraControllerComponent_CharacterParts&&) = delete; \
	ULyraControllerComponent_CharacterParts(const ULyraControllerComponent_CharacterParts&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ULyraControllerComponent_CharacterParts); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraControllerComponent_CharacterParts); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULyraControllerComponent_CharacterParts) \
	NO_API virtual ~ULyraControllerComponent_CharacterParts();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Cosmetics_LyraControllerComponent_CharacterParts_h_52_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Cosmetics_LyraControllerComponent_CharacterParts_h_55_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Cosmetics_LyraControllerComponent_CharacterParts_h_55_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Cosmetics_LyraControllerComponent_CharacterParts_h_55_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Cosmetics_LyraControllerComponent_CharacterParts_h_55_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraControllerComponent_CharacterParts;

// ********** End Class ULyraControllerComponent_CharacterParts ************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Cosmetics_LyraControllerComponent_CharacterParts_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
