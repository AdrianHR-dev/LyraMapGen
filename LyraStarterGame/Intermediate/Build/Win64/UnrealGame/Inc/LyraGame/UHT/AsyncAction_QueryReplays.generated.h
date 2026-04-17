// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Replays/AsyncAction_QueryReplays.h"

#ifdef LYRAGAME_AsyncAction_QueryReplays_generated_h
#error "AsyncAction_QueryReplays.generated.h already included, missing '#pragma once' in AsyncAction_QueryReplays.h"
#endif
#define LYRAGAME_AsyncAction_QueryReplays_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class APlayerController;
class UAsyncAction_QueryReplays;
class ULyraReplayList;

// ********** Begin Delegate FQueryReplayAsyncDelegate *********************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Replays_AsyncAction_QueryReplays_h_17_DELEGATE \
LYRAGAME_API void FQueryReplayAsyncDelegate_DelegateWrapper(const FMulticastScriptDelegate& QueryReplayAsyncDelegate, ULyraReplayList* Results);


// ********** End Delegate FQueryReplayAsyncDelegate ***********************************************

// ********** Begin Class UAsyncAction_QueryReplays ************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Replays_AsyncAction_QueryReplays_h_25_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execQueryReplays);


LYRAGAME_API UClass* Z_Construct_UClass_UAsyncAction_QueryReplays_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Replays_AsyncAction_QueryReplays_h_25_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUAsyncAction_QueryReplays(); \
	friend struct Z_Construct_UClass_UAsyncAction_QueryReplays_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_UAsyncAction_QueryReplays_NoRegister(); \
public: \
	DECLARE_CLASS2(UAsyncAction_QueryReplays, UBlueprintAsyncActionBase, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_UAsyncAction_QueryReplays_NoRegister) \
	DECLARE_SERIALIZER(UAsyncAction_QueryReplays)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Replays_AsyncAction_QueryReplays_h_25_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	UAsyncAction_QueryReplays(UAsyncAction_QueryReplays&&) = delete; \
	UAsyncAction_QueryReplays(const UAsyncAction_QueryReplays&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UAsyncAction_QueryReplays); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UAsyncAction_QueryReplays); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UAsyncAction_QueryReplays) \
	NO_API virtual ~UAsyncAction_QueryReplays();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Replays_AsyncAction_QueryReplays_h_22_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Replays_AsyncAction_QueryReplays_h_25_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Replays_AsyncAction_QueryReplays_h_25_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Replays_AsyncAction_QueryReplays_h_25_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Replays_AsyncAction_QueryReplays_h_25_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UAsyncAction_QueryReplays;

// ********** End Class UAsyncAction_QueryReplays **************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Replays_AsyncAction_QueryReplays_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
