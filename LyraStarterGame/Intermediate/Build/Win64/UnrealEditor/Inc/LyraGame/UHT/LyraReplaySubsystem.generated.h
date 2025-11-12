// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Replays/LyraReplaySubsystem.h"

#ifdef LYRAGAME_LyraReplaySubsystem_generated_h
#error "LyraReplaySubsystem.generated.h already included, missing '#pragma once' in LyraReplaySubsystem.h"
#endif
#define LYRAGAME_LyraReplaySubsystem_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class APlayerController;
class ULocalPlayer;
class ULyraReplayListEntry;
struct FDateTime;
struct FTimespan;

// ********** Begin Class ULyraReplayListEntry *****************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Replays_LyraReplaySubsystem_h_22_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetIsLive); \
	DECLARE_FUNCTION(execGetNumViewers); \
	DECLARE_FUNCTION(execGetDuration); \
	DECLARE_FUNCTION(execGetTimestamp); \
	DECLARE_FUNCTION(execGetFriendlyName);


LYRAGAME_API UClass* Z_Construct_UClass_ULyraReplayListEntry_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Replays_LyraReplaySubsystem_h_22_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraReplayListEntry(); \
	friend struct Z_Construct_UClass_ULyraReplayListEntry_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraReplayListEntry_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraReplayListEntry, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraReplayListEntry_NoRegister) \
	DECLARE_SERIALIZER(ULyraReplayListEntry)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Replays_LyraReplaySubsystem_h_22_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	LYRAGAME_API ULyraReplayListEntry(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraReplayListEntry(ULyraReplayListEntry&&) = delete; \
	ULyraReplayListEntry(const ULyraReplayListEntry&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ULyraReplayListEntry); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraReplayListEntry); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULyraReplayListEntry) \
	LYRAGAME_API virtual ~ULyraReplayListEntry();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Replays_LyraReplaySubsystem_h_19_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Replays_LyraReplaySubsystem_h_22_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Replays_LyraReplaySubsystem_h_22_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Replays_LyraReplaySubsystem_h_22_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Replays_LyraReplaySubsystem_h_22_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraReplayListEntry;

// ********** End Class ULyraReplayListEntry *******************************************************

// ********** Begin Class ULyraReplayList **********************************************************
LYRAGAME_API UClass* Z_Construct_UClass_ULyraReplayList_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Replays_LyraReplaySubsystem_h_52_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraReplayList(); \
	friend struct Z_Construct_UClass_ULyraReplayList_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraReplayList_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraReplayList, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraReplayList_NoRegister) \
	DECLARE_SERIALIZER(ULyraReplayList)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Replays_LyraReplaySubsystem_h_52_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	LYRAGAME_API ULyraReplayList(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraReplayList(ULyraReplayList&&) = delete; \
	ULyraReplayList(const ULyraReplayList&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ULyraReplayList); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraReplayList); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULyraReplayList) \
	LYRAGAME_API virtual ~ULyraReplayList();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Replays_LyraReplaySubsystem_h_49_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Replays_LyraReplaySubsystem_h_52_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Replays_LyraReplaySubsystem_h_52_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Replays_LyraReplaySubsystem_h_52_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraReplayList;

// ********** End Class ULyraReplayList ************************************************************

// ********** Begin Class ULyraReplaySubsystem *****************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Replays_LyraReplaySubsystem_h_63_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetReplayCurrentTime); \
	DECLARE_FUNCTION(execGetReplayLengthInSeconds); \
	DECLARE_FUNCTION(execSeekInActiveReplay); \
	DECLARE_FUNCTION(execCleanupLocalReplays); \
	DECLARE_FUNCTION(execRecordClientReplay); \
	DECLARE_FUNCTION(execPlayReplay); \
	DECLARE_FUNCTION(execDoesPlatformSupportReplays);


LYRAGAME_API UClass* Z_Construct_UClass_ULyraReplaySubsystem_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Replays_LyraReplaySubsystem_h_63_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraReplaySubsystem(); \
	friend struct Z_Construct_UClass_ULyraReplaySubsystem_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraReplaySubsystem_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraReplaySubsystem, UGameInstanceSubsystem, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraReplaySubsystem_NoRegister) \
	DECLARE_SERIALIZER(ULyraReplaySubsystem)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Replays_LyraReplaySubsystem_h_63_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraReplaySubsystem(ULyraReplaySubsystem&&) = delete; \
	ULyraReplaySubsystem(const ULyraReplaySubsystem&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ULyraReplaySubsystem); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraReplaySubsystem); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ULyraReplaySubsystem) \
	LYRAGAME_API virtual ~ULyraReplaySubsystem();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Replays_LyraReplaySubsystem_h_60_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Replays_LyraReplaySubsystem_h_63_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Replays_LyraReplaySubsystem_h_63_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Replays_LyraReplaySubsystem_h_63_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Replays_LyraReplaySubsystem_h_63_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraReplaySubsystem;

// ********** End Class ULyraReplaySubsystem *******************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Replays_LyraReplaySubsystem_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
