// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Player/LyraPlayerStart.h"

#ifdef LYRAGAME_LyraPlayerStart_generated_h
#error "LyraPlayerStart.generated.h already included, missing '#pragma once' in LyraPlayerStart.h"
#endif
#define LYRAGAME_LyraPlayerStart_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class ALyraPlayerStart *********************************************************
LYRAGAME_API UClass* Z_Construct_UClass_ALyraPlayerStart_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerStart_h_30_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesALyraPlayerStart(); \
	friend struct Z_Construct_UClass_ALyraPlayerStart_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ALyraPlayerStart_NoRegister(); \
public: \
	DECLARE_CLASS2(ALyraPlayerStart, APlayerStart, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ALyraPlayerStart_NoRegister) \
	DECLARE_SERIALIZER(ALyraPlayerStart) \
	static const TCHAR* StaticConfigName() {return TEXT("Game");} \



#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerStart_h_30_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ALyraPlayerStart(ALyraPlayerStart&&) = delete; \
	ALyraPlayerStart(const ALyraPlayerStart&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ALyraPlayerStart); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ALyraPlayerStart); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ALyraPlayerStart) \
	LYRAGAME_API virtual ~ALyraPlayerStart();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerStart_h_27_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerStart_h_30_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerStart_h_30_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerStart_h_30_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ALyraPlayerStart;

// ********** End Class ALyraPlayerStart ***********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerStart_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
