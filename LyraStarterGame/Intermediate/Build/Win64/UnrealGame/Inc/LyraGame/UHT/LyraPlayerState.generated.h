// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Player/LyraPlayerState.h"

#ifdef LYRAGAME_LyraPlayerState_generated_h
#error "LyraPlayerState.generated.h already included, missing '#pragma once' in LyraPlayerState.h"
#endif
#define LYRAGAME_LyraPlayerState_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class ALyraPlayerController;
class ULyraAbilitySystemComponent;
struct FGameplayTag;
struct FGenericTeamId;
struct FLyraVerbMessage;

// ********** Begin Class ALyraPlayerState *********************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerState_h_53_RPC_WRAPPERS_NO_PURE_DECLS \
	LYRAGAME_API virtual void ClientBroadcastMessage_Implementation(const FLyraVerbMessage Message); \
	DECLARE_FUNCTION(execOnRep_MySquadID); \
	DECLARE_FUNCTION(execOnRep_MyTeamID); \
	DECLARE_FUNCTION(execOnRep_PawnData); \
	DECLARE_FUNCTION(execClientBroadcastMessage); \
	DECLARE_FUNCTION(execHasStatTag); \
	DECLARE_FUNCTION(execGetStatTagStackCount); \
	DECLARE_FUNCTION(execRemoveStatTagStack); \
	DECLARE_FUNCTION(execAddStatTagStack); \
	DECLARE_FUNCTION(execGetTeamId); \
	DECLARE_FUNCTION(execGetSquadId); \
	DECLARE_FUNCTION(execGetLyraAbilitySystemComponent); \
	DECLARE_FUNCTION(execGetLyraPlayerController);


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerState_h_53_CALLBACK_WRAPPERS
LYRAGAME_API UClass* Z_Construct_UClass_ALyraPlayerState_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerState_h_53_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesALyraPlayerState(); \
	friend struct Z_Construct_UClass_ALyraPlayerState_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ALyraPlayerState_NoRegister(); \
public: \
	DECLARE_CLASS2(ALyraPlayerState, AModularPlayerState, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ALyraPlayerState_NoRegister) \
	DECLARE_SERIALIZER(ALyraPlayerState) \
	static const TCHAR* StaticConfigName() {return TEXT("Game");} \
 \
	virtual UObject* _getUObject() const override { return const_cast<ALyraPlayerState*>(this); } \
	LYRAGAME_API void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override; \
	enum class ENetFields_Private : uint16 \
	{ \
		NETFIELD_REP_START=(uint16)((int32)Super::ENetFields_Private::NETFIELD_REP_END + (int32)1), \
		PawnData=NETFIELD_REP_START, \
		MyPlayerConnectionType, \
		MyTeamID, \
		MySquadID, \
		StatTags, \
		ReplicatedViewRotation, \
		NETFIELD_REP_END=ReplicatedViewRotation	}; \
	DECLARE_VALIDATE_GENERATED_REP_ENUMS(LYRAGAME_API)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerState_h_53_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ALyraPlayerState(ALyraPlayerState&&) = delete; \
	ALyraPlayerState(const ALyraPlayerState&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ALyraPlayerState); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ALyraPlayerState); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ALyraPlayerState) \
	LYRAGAME_API virtual ~ALyraPlayerState();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerState_h_50_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerState_h_53_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerState_h_53_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerState_h_53_CALLBACK_WRAPPERS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerState_h_53_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerState_h_53_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ALyraPlayerState;

// ********** End Class ALyraPlayerState ***********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraPlayerState_h

// ********** Begin Enum ELyraPlayerConnectionType *************************************************
#define FOREACH_ENUM_ELYRAPLAYERCONNECTIONTYPE(op) \
	op(ELyraPlayerConnectionType::Player) \
	op(ELyraPlayerConnectionType::LiveSpectator) \
	op(ELyraPlayerConnectionType::ReplaySpectator) \
	op(ELyraPlayerConnectionType::InactivePlayer) 

enum class ELyraPlayerConnectionType : uint8;
template<> struct TIsUEnumClass<ELyraPlayerConnectionType> { enum { Value = true }; };
template<> LYRAGAME_API UEnum* StaticEnum<ELyraPlayerConnectionType>();
// ********** End Enum ELyraPlayerConnectionType ***************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
