// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "UI/LyraTouchRegion.h"

#ifdef LYRAGAME_LyraTouchRegion_generated_h
#error "LyraTouchRegion.generated.h already included, missing '#pragma once' in LyraTouchRegion.h"
#endif
#define LYRAGAME_LyraTouchRegion_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class ULyraTouchRegion *********************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_LyraTouchRegion_h_23_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execShouldSimulateInput);


LYRAGAME_API UClass* Z_Construct_UClass_ULyraTouchRegion_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_LyraTouchRegion_h_23_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraTouchRegion(); \
	friend struct Z_Construct_UClass_ULyraTouchRegion_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraTouchRegion_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraTouchRegion, ULyraSimulatedInputWidget, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraTouchRegion_NoRegister) \
	DECLARE_SERIALIZER(ULyraTouchRegion)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_LyraTouchRegion_h_23_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	LYRAGAME_API ULyraTouchRegion(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraTouchRegion(ULyraTouchRegion&&) = delete; \
	ULyraTouchRegion(const ULyraTouchRegion&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ULyraTouchRegion); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraTouchRegion); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULyraTouchRegion) \
	LYRAGAME_API virtual ~ULyraTouchRegion();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_LyraTouchRegion_h_20_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_LyraTouchRegion_h_23_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_LyraTouchRegion_h_23_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_LyraTouchRegion_h_23_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_LyraTouchRegion_h_23_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraTouchRegion;

// ********** End Class ULyraTouchRegion ***********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_LyraTouchRegion_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
