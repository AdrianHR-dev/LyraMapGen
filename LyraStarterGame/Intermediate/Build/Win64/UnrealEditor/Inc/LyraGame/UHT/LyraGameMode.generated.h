// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "GameModes/LyraGameMode.h"

#ifdef LYRAGAME_LyraGameMode_generated_h
#error "LyraGameMode.generated.h already included, missing '#pragma once' in LyraGameMode.h"
#endif
#define LYRAGAME_LyraGameMode_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class AController;
class UCommonUserInfo;
class ULyraPawnData;
enum class ECommonUserOnlineContext : uint8;
enum class ECommonUserPrivilege : uint8;

// ********** Begin Class ALyraGameMode ************************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameModes_LyraGameMode_h_39_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnUserInitializedForDedicatedServer); \
	DECLARE_FUNCTION(execRequestPlayerRestartNextFrame); \
	DECLARE_FUNCTION(execGetPawnDataForController);


LYRAGAME_API UClass* Z_Construct_UClass_ALyraGameMode_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameModes_LyraGameMode_h_39_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesALyraGameMode(); \
	friend struct Z_Construct_UClass_ALyraGameMode_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ALyraGameMode_NoRegister(); \
public: \
	DECLARE_CLASS2(ALyraGameMode, AModularGameModeBase, COMPILED_IN_FLAGS(0 | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ALyraGameMode_NoRegister) \
	DECLARE_SERIALIZER(ALyraGameMode)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameModes_LyraGameMode_h_39_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ALyraGameMode(ALyraGameMode&&) = delete; \
	ALyraGameMode(const ALyraGameMode&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ALyraGameMode); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ALyraGameMode); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ALyraGameMode) \
	LYRAGAME_API virtual ~ALyraGameMode();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameModes_LyraGameMode_h_36_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameModes_LyraGameMode_h_39_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameModes_LyraGameMode_h_39_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameModes_LyraGameMode_h_39_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameModes_LyraGameMode_h_39_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ALyraGameMode;

// ********** End Class ALyraGameMode **************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameModes_LyraGameMode_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
