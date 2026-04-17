// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "AbilitySystem/Phases/LyraGamePhaseSubsystem.h"

#ifdef LYRAGAME_LyraGamePhaseSubsystem_generated_h
#error "LyraGamePhaseSubsystem.generated.h already included, missing '#pragma once' in LyraGamePhaseSubsystem.h"
#endif
#define LYRAGAME_LyraGamePhaseSubsystem_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class ULyraGamePhaseAbility;
enum class EPhaseTagMatchType : uint8;
struct FGameplayTag;

// ********** Begin Delegate FLyraGamePhaseDynamicDelegate *****************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Phases_LyraGamePhaseSubsystem_h_18_DELEGATE \
LYRAGAME_API void FLyraGamePhaseDynamicDelegate_DelegateWrapper(const FScriptDelegate& LyraGamePhaseDynamicDelegate, const ULyraGamePhaseAbility* Phase);


// ********** End Delegate FLyraGamePhaseDynamicDelegate *******************************************

// ********** Begin Delegate FLyraGamePhaseTagDynamicDelegate **************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Phases_LyraGamePhaseSubsystem_h_21_DELEGATE \
LYRAGAME_API void FLyraGamePhaseTagDynamicDelegate_DelegateWrapper(const FScriptDelegate& LyraGamePhaseTagDynamicDelegate, FGameplayTag const& PhaseTag);


// ********** End Delegate FLyraGamePhaseTagDynamicDelegate ****************************************

// ********** Begin Class ULyraGamePhaseSubsystem **************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Phases_LyraGamePhaseSubsystem_h_48_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execK2_WhenPhaseEnds); \
	DECLARE_FUNCTION(execK2_WhenPhaseStartsOrIsActive); \
	DECLARE_FUNCTION(execK2_StartPhase); \
	DECLARE_FUNCTION(execIsPhaseActive);


LYRAGAME_API UClass* Z_Construct_UClass_ULyraGamePhaseSubsystem_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Phases_LyraGamePhaseSubsystem_h_48_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraGamePhaseSubsystem(); \
	friend struct Z_Construct_UClass_ULyraGamePhaseSubsystem_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraGamePhaseSubsystem_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraGamePhaseSubsystem, UWorldSubsystem, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraGamePhaseSubsystem_NoRegister) \
	DECLARE_SERIALIZER(ULyraGamePhaseSubsystem)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Phases_LyraGamePhaseSubsystem_h_48_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraGamePhaseSubsystem(ULyraGamePhaseSubsystem&&) = delete; \
	ULyraGamePhaseSubsystem(const ULyraGamePhaseSubsystem&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ULyraGamePhaseSubsystem); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraGamePhaseSubsystem); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ULyraGamePhaseSubsystem) \
	NO_API virtual ~ULyraGamePhaseSubsystem();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Phases_LyraGamePhaseSubsystem_h_45_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Phases_LyraGamePhaseSubsystem_h_48_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Phases_LyraGamePhaseSubsystem_h_48_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Phases_LyraGamePhaseSubsystem_h_48_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Phases_LyraGamePhaseSubsystem_h_48_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraGamePhaseSubsystem;

// ********** End Class ULyraGamePhaseSubsystem ****************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_Phases_LyraGamePhaseSubsystem_h

// ********** Begin Enum EPhaseTagMatchType ********************************************************
#define FOREACH_ENUM_EPHASETAGMATCHTYPE(op) \
	op(EPhaseTagMatchType::ExactMatch) \
	op(EPhaseTagMatchType::PartialMatch) 

enum class EPhaseTagMatchType : uint8;
template<> struct TIsUEnumClass<EPhaseTagMatchType> { enum { Value = true }; };
template<> LYRAGAME_API UEnum* StaticEnum<EPhaseTagMatchType>();
// ********** End Enum EPhaseTagMatchType **********************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
