// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Teams/AsyncAction_ObserveTeamColors.h"

#ifdef LYRAGAME_AsyncAction_ObserveTeamColors_generated_h
#error "AsyncAction_ObserveTeamColors.generated.h already included, missing '#pragma once' in AsyncAction_ObserveTeamColors.h"
#endif
#define LYRAGAME_AsyncAction_ObserveTeamColors_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class UAsyncAction_ObserveTeamColors;
class ULyraTeamDisplayAsset;
class UObject;

// ********** Begin Delegate FTeamColorObservedAsyncDelegate ***************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_AsyncAction_ObserveTeamColors_h_14_DELEGATE \
LYRAGAME_API void FTeamColorObservedAsyncDelegate_DelegateWrapper(const FMulticastScriptDelegate& TeamColorObservedAsyncDelegate, bool bTeamSet, int32 TeamId, const ULyraTeamDisplayAsset* DisplayAsset);


// ********** End Delegate FTeamColorObservedAsyncDelegate *****************************************

// ********** Begin Class UAsyncAction_ObserveTeamColors *******************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_AsyncAction_ObserveTeamColors_h_22_RPC_WRAPPERS \
	DECLARE_FUNCTION(execOnDisplayAssetChanged); \
	DECLARE_FUNCTION(execOnWatchedAgentChangedTeam); \
	DECLARE_FUNCTION(execObserveTeamColors);


LYRAGAME_API UClass* Z_Construct_UClass_UAsyncAction_ObserveTeamColors_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_AsyncAction_ObserveTeamColors_h_22_INCLASS \
private: \
	static void StaticRegisterNativesUAsyncAction_ObserveTeamColors(); \
	friend struct Z_Construct_UClass_UAsyncAction_ObserveTeamColors_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_UAsyncAction_ObserveTeamColors_NoRegister(); \
public: \
	DECLARE_CLASS2(UAsyncAction_ObserveTeamColors, UCancellableAsyncAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_UAsyncAction_ObserveTeamColors_NoRegister) \
	DECLARE_SERIALIZER(UAsyncAction_ObserveTeamColors)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_AsyncAction_ObserveTeamColors_h_22_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UAsyncAction_ObserveTeamColors(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UAsyncAction_ObserveTeamColors) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UAsyncAction_ObserveTeamColors); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UAsyncAction_ObserveTeamColors); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UAsyncAction_ObserveTeamColors(UAsyncAction_ObserveTeamColors&&) = delete; \
	UAsyncAction_ObserveTeamColors(const UAsyncAction_ObserveTeamColors&) = delete; \
	NO_API virtual ~UAsyncAction_ObserveTeamColors();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_AsyncAction_ObserveTeamColors_h_19_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_AsyncAction_ObserveTeamColors_h_22_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_AsyncAction_ObserveTeamColors_h_22_RPC_WRAPPERS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_AsyncAction_ObserveTeamColors_h_22_INCLASS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_AsyncAction_ObserveTeamColors_h_22_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UAsyncAction_ObserveTeamColors;

// ********** End Class UAsyncAction_ObserveTeamColors *********************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_AsyncAction_ObserveTeamColors_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
