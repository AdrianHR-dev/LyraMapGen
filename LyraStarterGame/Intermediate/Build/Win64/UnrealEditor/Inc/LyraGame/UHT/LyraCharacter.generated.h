// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Character/LyraCharacter.h"

#ifdef LYRAGAME_LyraCharacter_generated_h
#error "LyraCharacter.generated.h already included, missing '#pragma once' in LyraCharacter.h"
#endif
#define LYRAGAME_LyraCharacter_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class AActor;
class ALyraPlayerController;
class ALyraPlayerState;
class ULyraAbilitySystemComponent;
class UObject;
struct FGenericTeamId;
struct FSharedRepMovement;

// ********** Begin ScriptStruct FLyraReplicatedAcceleration ***************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraCharacter_h_39_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FLyraReplicatedAcceleration_Statics; \
	LYRAGAME_API static class UScriptStruct* StaticStruct();


struct FLyraReplicatedAcceleration;
// ********** End ScriptStruct FLyraReplicatedAcceleration *****************************************

// ********** Begin ScriptStruct FSharedRepMovement ************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraCharacter_h_55_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FSharedRepMovement_Statics; \
	LYRAGAME_API static class UScriptStruct* StaticStruct();


struct FSharedRepMovement;
// ********** End ScriptStruct FSharedRepMovement **************************************************

// ********** Begin Class ALyraCharacter ***********************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraCharacter_h_100_RPC_WRAPPERS_NO_PURE_DECLS \
	LYRAGAME_API virtual void FastSharedReplication_Implementation(FSharedRepMovement const& SharedRepMovement); \
	DECLARE_FUNCTION(execOnRep_MyTeamID); \
	DECLARE_FUNCTION(execOnRep_ReplicatedAcceleration); \
	DECLARE_FUNCTION(execOnControllerChangedTeam); \
	DECLARE_FUNCTION(execOnDeathFinished); \
	DECLARE_FUNCTION(execOnDeathStarted); \
	DECLARE_FUNCTION(execFastSharedReplication); \
	DECLARE_FUNCTION(execGetLyraAbilitySystemComponent); \
	DECLARE_FUNCTION(execGetLyraPlayerState); \
	DECLARE_FUNCTION(execGetLyraPlayerController);


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraCharacter_h_100_CALLBACK_WRAPPERS
LYRAGAME_API UClass* Z_Construct_UClass_ALyraCharacter_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraCharacter_h_100_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesALyraCharacter(); \
	friend struct Z_Construct_UClass_ALyraCharacter_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ALyraCharacter_NoRegister(); \
public: \
	DECLARE_CLASS2(ALyraCharacter, AModularCharacter, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ALyraCharacter_NoRegister) \
	DECLARE_SERIALIZER(ALyraCharacter) \
	virtual UObject* _getUObject() const override { return const_cast<ALyraCharacter*>(this); } \
	enum class ENetFields_Private : uint16 \
	{ \
		NETFIELD_REP_START=(uint16)((int32)Super::ENetFields_Private::NETFIELD_REP_END + (int32)1), \
		ReplicatedAcceleration=NETFIELD_REP_START, \
		MyTeamID, \
		NETFIELD_REP_END=MyTeamID	}; \
	DECLARE_VALIDATE_GENERATED_REP_ENUMS(LYRAGAME_API)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraCharacter_h_100_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ALyraCharacter(ALyraCharacter&&) = delete; \
	ALyraCharacter(const ALyraCharacter&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ALyraCharacter); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ALyraCharacter); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ALyraCharacter) \
	LYRAGAME_API virtual ~ALyraCharacter();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraCharacter_h_97_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraCharacter_h_100_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraCharacter_h_100_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraCharacter_h_100_CALLBACK_WRAPPERS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraCharacter_h_100_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraCharacter_h_100_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ALyraCharacter;

// ********** End Class ALyraCharacter *************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraCharacter_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
