// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Teams/AsyncAction_ObserveTeam.h"

#ifdef LYRAGAME_AsyncAction_ObserveTeam_generated_h
#error "AsyncAction_ObserveTeam.generated.h already included, missing '#pragma once' in AsyncAction_ObserveTeam.h"
#endif
#define LYRAGAME_AsyncAction_ObserveTeam_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class UAsyncAction_ObserveTeam;
class UObject;

// ********** Begin Delegate FTeamObservedAsyncDelegate ********************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_AsyncAction_ObserveTeam_h_14_DELEGATE \
LYRAGAME_API void FTeamObservedAsyncDelegate_DelegateWrapper(const FMulticastScriptDelegate& TeamObservedAsyncDelegate, bool bTeamSet, int32 TeamId);


// ********** End Delegate FTeamObservedAsyncDelegate **********************************************

// ********** Begin Class UAsyncAction_ObserveTeam *************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_AsyncAction_ObserveTeam_h_22_RPC_WRAPPERS \
	DECLARE_FUNCTION(execOnWatchedAgentChangedTeam); \
	DECLARE_FUNCTION(execObserveTeam);


LYRAGAME_API UClass* Z_Construct_UClass_UAsyncAction_ObserveTeam_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_AsyncAction_ObserveTeam_h_22_INCLASS \
private: \
	static void StaticRegisterNativesUAsyncAction_ObserveTeam(); \
	friend struct Z_Construct_UClass_UAsyncAction_ObserveTeam_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_UAsyncAction_ObserveTeam_NoRegister(); \
public: \
	DECLARE_CLASS2(UAsyncAction_ObserveTeam, UCancellableAsyncAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_UAsyncAction_ObserveTeam_NoRegister) \
	DECLARE_SERIALIZER(UAsyncAction_ObserveTeam)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_AsyncAction_ObserveTeam_h_22_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UAsyncAction_ObserveTeam(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UAsyncAction_ObserveTeam) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UAsyncAction_ObserveTeam); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UAsyncAction_ObserveTeam); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UAsyncAction_ObserveTeam(UAsyncAction_ObserveTeam&&) = delete; \
	UAsyncAction_ObserveTeam(const UAsyncAction_ObserveTeam&) = delete; \
	NO_API virtual ~UAsyncAction_ObserveTeam();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_AsyncAction_ObserveTeam_h_19_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_AsyncAction_ObserveTeam_h_22_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_AsyncAction_ObserveTeam_h_22_RPC_WRAPPERS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_AsyncAction_ObserveTeam_h_22_INCLASS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_AsyncAction_ObserveTeam_h_22_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UAsyncAction_ObserveTeam;

// ********** End Class UAsyncAction_ObserveTeam ***************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_AsyncAction_ObserveTeam_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
