// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "GameModes/LyraGameState.h"

#ifdef LYRAGAME_LyraGameState_generated_h
#error "LyraGameState.generated.h already included, missing '#pragma once' in LyraGameState.h"
#endif
#define LYRAGAME_LyraGameState_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class ULyraAbilitySystemComponent;
struct FLyraVerbMessage;

// ********** Begin Class ALyraGameState ***********************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameModes_LyraGameState_h_29_RPC_WRAPPERS_NO_PURE_DECLS \
	LYRAGAME_API virtual void MulticastReliableMessageToClients_Implementation(const FLyraVerbMessage Message); \
	LYRAGAME_API virtual void MulticastMessageToClients_Implementation(const FLyraVerbMessage Message); \
	DECLARE_FUNCTION(execOnRep_RecorderPlayerState); \
	DECLARE_FUNCTION(execMulticastReliableMessageToClients); \
	DECLARE_FUNCTION(execMulticastMessageToClients); \
	DECLARE_FUNCTION(execGetLyraAbilitySystemComponent);


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameModes_LyraGameState_h_29_CALLBACK_WRAPPERS
LYRAGAME_API UClass* Z_Construct_UClass_ALyraGameState_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameModes_LyraGameState_h_29_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesALyraGameState(); \
	friend struct Z_Construct_UClass_ALyraGameState_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ALyraGameState_NoRegister(); \
public: \
	DECLARE_CLASS2(ALyraGameState, AModularGameStateBase, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ALyraGameState_NoRegister) \
	DECLARE_SERIALIZER(ALyraGameState) \
	virtual UObject* _getUObject() const override { return const_cast<ALyraGameState*>(this); } \
	LYRAGAME_API void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override; \
	enum class ENetFields_Private : uint16 \
	{ \
		NETFIELD_REP_START=(uint16)((int32)Super::ENetFields_Private::NETFIELD_REP_END + (int32)1), \
		ServerFPS=NETFIELD_REP_START, \
		RecorderPlayerState, \
		NETFIELD_REP_END=RecorderPlayerState	}; \
	DECLARE_VALIDATE_GENERATED_REP_ENUMS(LYRAGAME_API)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameModes_LyraGameState_h_29_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ALyraGameState(ALyraGameState&&) = delete; \
	ALyraGameState(const ALyraGameState&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ALyraGameState); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ALyraGameState); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ALyraGameState) \
	LYRAGAME_API virtual ~ALyraGameState();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameModes_LyraGameState_h_26_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameModes_LyraGameState_h_29_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameModes_LyraGameState_h_29_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameModes_LyraGameState_h_29_CALLBACK_WRAPPERS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameModes_LyraGameState_h_29_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameModes_LyraGameState_h_29_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ALyraGameState;

// ********** End Class ALyraGameState *************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameModes_LyraGameState_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
