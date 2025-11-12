// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Player/LyraPlayerController.h"

#ifdef LYRAGAME_LyraPlayerController_generated_h
#error "LyraPlayerController.generated.h already included, missing '#pragma once' in LyraPlayerController.h"
#endif
#define LYRAGAME_LyraPlayerController_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class ALyraHUD;
class ALyraPlayerState;
class APawn;
class APlayerState;
class ULyraAbilitySystemComponent;
class UObject;

// ********** Begin Class ALyraPlayerController ****************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerController_h_35_RPC_WRAPPERS_NO_PURE_DECLS \
	LYRAGAME_API virtual bool ServerCheatAll_Validate(const FString& ); \
	LYRAGAME_API virtual void ServerCheatAll_Implementation(const FString& Msg); \
	LYRAGAME_API virtual bool ServerCheat_Validate(const FString& ); \
	LYRAGAME_API virtual void ServerCheat_Implementation(const FString& Msg); \
	DECLARE_FUNCTION(execOnPlayerStateChangedTeam); \
	DECLARE_FUNCTION(execGetIsAutoRunning); \
	DECLARE_FUNCTION(execSetIsAutoRunning); \
	DECLARE_FUNCTION(execServerCheatAll); \
	DECLARE_FUNCTION(execServerCheat); \
	DECLARE_FUNCTION(execTryToRecordClientReplay); \
	DECLARE_FUNCTION(execGetLyraHUD); \
	DECLARE_FUNCTION(execGetLyraAbilitySystemComponent); \
	DECLARE_FUNCTION(execGetLyraPlayerState);


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerController_h_35_CALLBACK_WRAPPERS
LYRAGAME_API UClass* Z_Construct_UClass_ALyraPlayerController_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerController_h_35_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesALyraPlayerController(); \
	friend struct Z_Construct_UClass_ALyraPlayerController_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ALyraPlayerController_NoRegister(); \
public: \
	DECLARE_CLASS2(ALyraPlayerController, ACommonPlayerController, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ALyraPlayerController_NoRegister) \
	DECLARE_SERIALIZER(ALyraPlayerController) \
	virtual UObject* _getUObject() const override { return const_cast<ALyraPlayerController*>(this); }


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerController_h_35_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ALyraPlayerController(ALyraPlayerController&&) = delete; \
	ALyraPlayerController(const ALyraPlayerController&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ALyraPlayerController); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ALyraPlayerController); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ALyraPlayerController) \
	LYRAGAME_API virtual ~ALyraPlayerController();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerController_h_32_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerController_h_35_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerController_h_35_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerController_h_35_CALLBACK_WRAPPERS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerController_h_35_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerController_h_35_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ALyraPlayerController;

// ********** End Class ALyraPlayerController ******************************************************

// ********** Begin Class ALyraReplayPlayerController **********************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerController_h_150_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnPlayerStatePawnSet);


LYRAGAME_API UClass* Z_Construct_UClass_ALyraReplayPlayerController_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerController_h_150_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesALyraReplayPlayerController(); \
	friend struct Z_Construct_UClass_ALyraReplayPlayerController_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ALyraReplayPlayerController_NoRegister(); \
public: \
	DECLARE_CLASS2(ALyraReplayPlayerController, ALyraPlayerController, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ALyraReplayPlayerController_NoRegister) \
	DECLARE_SERIALIZER(ALyraReplayPlayerController)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerController_h_150_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ALyraReplayPlayerController(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	ALyraReplayPlayerController(ALyraReplayPlayerController&&) = delete; \
	ALyraReplayPlayerController(const ALyraReplayPlayerController&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ALyraReplayPlayerController); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ALyraReplayPlayerController); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ALyraReplayPlayerController) \
	NO_API virtual ~ALyraReplayPlayerController();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerController_h_147_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerController_h_150_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerController_h_150_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerController_h_150_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerController_h_150_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ALyraReplayPlayerController;

// ********** End Class ALyraReplayPlayerController ************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerController_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
