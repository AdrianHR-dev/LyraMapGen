// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Performance/LyraPerformanceStatSubsystem.h"

#ifdef LYRAGAME_LyraPerformanceStatSubsystem_generated_h
#error "LyraPerformanceStatSubsystem.generated.h already included, missing '#pragma once' in LyraPerformanceStatSubsystem.h"
#endif
#define LYRAGAME_LyraPerformanceStatSubsystem_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

enum class ELyraDisplayablePerformanceStat : uint8;

// ********** Begin Class ULyraPerformanceStatSubsystem ********************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Performance_LyraPerformanceStatSubsystem_h_167_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetCachedStat);


LYRAGAME_API UClass* Z_Construct_UClass_ULyraPerformanceStatSubsystem_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Performance_LyraPerformanceStatSubsystem_h_167_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraPerformanceStatSubsystem(); \
	friend struct Z_Construct_UClass_ULyraPerformanceStatSubsystem_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraPerformanceStatSubsystem_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraPerformanceStatSubsystem, UGameInstanceSubsystem, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraPerformanceStatSubsystem_NoRegister) \
	DECLARE_SERIALIZER(ULyraPerformanceStatSubsystem)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Performance_LyraPerformanceStatSubsystem_h_167_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ULyraPerformanceStatSubsystem(); \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraPerformanceStatSubsystem(ULyraPerformanceStatSubsystem&&) = delete; \
	ULyraPerformanceStatSubsystem(const ULyraPerformanceStatSubsystem&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ULyraPerformanceStatSubsystem); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraPerformanceStatSubsystem); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ULyraPerformanceStatSubsystem) \
	NO_API virtual ~ULyraPerformanceStatSubsystem();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Performance_LyraPerformanceStatSubsystem_h_164_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Performance_LyraPerformanceStatSubsystem_h_167_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Performance_LyraPerformanceStatSubsystem_h_167_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Performance_LyraPerformanceStatSubsystem_h_167_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Performance_LyraPerformanceStatSubsystem_h_167_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraPerformanceStatSubsystem;

// ********** End Class ULyraPerformanceStatSubsystem **********************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Performance_LyraPerformanceStatSubsystem_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
