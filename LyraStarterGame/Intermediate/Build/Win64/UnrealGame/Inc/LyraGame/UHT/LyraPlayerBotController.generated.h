// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Player/LyraPlayerBotController.h"

#ifdef LYRAGAME_LyraPlayerBotController_generated_h
#error "LyraPlayerBotController.generated.h already included, missing '#pragma once' in LyraPlayerBotController.h"
#endif
#define LYRAGAME_LyraPlayerBotController_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class UAIPerceptionComponent;
class UObject;

// ********** Begin Class ALyraPlayerBotController *************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerBotController_h_26_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnPlayerStateChangedTeam); \
	DECLARE_FUNCTION(execUpdateTeamAttitude);


LYRAGAME_API UClass* Z_Construct_UClass_ALyraPlayerBotController_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerBotController_h_26_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesALyraPlayerBotController(); \
	friend struct Z_Construct_UClass_ALyraPlayerBotController_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ALyraPlayerBotController_NoRegister(); \
public: \
	DECLARE_CLASS2(ALyraPlayerBotController, AModularAIController, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ALyraPlayerBotController_NoRegister) \
	DECLARE_SERIALIZER(ALyraPlayerBotController) \
	virtual UObject* _getUObject() const override { return const_cast<ALyraPlayerBotController*>(this); }


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerBotController_h_26_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ALyraPlayerBotController(ALyraPlayerBotController&&) = delete; \
	ALyraPlayerBotController(const ALyraPlayerBotController&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ALyraPlayerBotController); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ALyraPlayerBotController); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ALyraPlayerBotController) \
	NO_API virtual ~ALyraPlayerBotController();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerBotController_h_23_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerBotController_h_26_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerBotController_h_26_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerBotController_h_26_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerBotController_h_26_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ALyraPlayerBotController;

// ********** End Class ALyraPlayerBotController ***************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerBotController_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
