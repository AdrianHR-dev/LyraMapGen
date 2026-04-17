// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Player/LyraLocalPlayer.h"

#ifdef LYRAGAME_LyraLocalPlayer_generated_h
#error "LyraLocalPlayer.generated.h already included, missing '#pragma once' in LyraLocalPlayer.h"
#endif
#define LYRAGAME_LyraLocalPlayer_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class ULyraSettingsLocal;
class ULyraSettingsShared;
class UObject;
struct FSwapAudioOutputResult;

// ********** Begin Class ULyraLocalPlayer *********************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraLocalPlayer_h_29_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnControllerChangedTeam); \
	DECLARE_FUNCTION(execOnCompletedAudioDeviceSwap); \
	DECLARE_FUNCTION(execGetSharedSettings); \
	DECLARE_FUNCTION(execGetLocalSettings);


LYRAGAME_API UClass* Z_Construct_UClass_ULyraLocalPlayer_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraLocalPlayer_h_29_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraLocalPlayer(); \
	friend struct Z_Construct_UClass_ULyraLocalPlayer_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraLocalPlayer_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraLocalPlayer, UCommonLocalPlayer, COMPILED_IN_FLAGS(0 | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraLocalPlayer_NoRegister) \
	DECLARE_SERIALIZER(ULyraLocalPlayer) \
	virtual UObject* _getUObject() const override { return const_cast<ULyraLocalPlayer*>(this); }


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraLocalPlayer_h_29_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraLocalPlayer(ULyraLocalPlayer&&) = delete; \
	ULyraLocalPlayer(const ULyraLocalPlayer&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ULyraLocalPlayer); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraLocalPlayer); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ULyraLocalPlayer) \
	LYRAGAME_API virtual ~ULyraLocalPlayer();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraLocalPlayer_h_26_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraLocalPlayer_h_29_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraLocalPlayer_h_29_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraLocalPlayer_h_29_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraLocalPlayer_h_29_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraLocalPlayer;

// ********** End Class ULyraLocalPlayer ***********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Player_LyraLocalPlayer_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
