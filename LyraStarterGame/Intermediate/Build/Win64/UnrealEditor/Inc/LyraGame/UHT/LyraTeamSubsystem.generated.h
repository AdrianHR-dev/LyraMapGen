// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Teams/LyraTeamSubsystem.h"

#ifdef LYRAGAME_LyraTeamSubsystem_generated_h
#error "LyraTeamSubsystem.generated.h already included, missing '#pragma once' in LyraTeamSubsystem.h"
#endif
#define LYRAGAME_LyraTeamSubsystem_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class ULyraTeamDisplayAsset;
class UObject;
enum class ELyraTeamComparison : uint8;
struct FGameplayTag;

// ********** Begin Delegate FOnLyraTeamDisplayAssetChangedDelegate ********************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamSubsystem_h_21_DELEGATE \
LYRAGAME_API void FOnLyraTeamDisplayAssetChangedDelegate_DelegateWrapper(const FMulticastScriptDelegate& OnLyraTeamDisplayAssetChangedDelegate, const ULyraTeamDisplayAsset* DisplayAsset);


// ********** End Delegate FOnLyraTeamDisplayAssetChangedDelegate **********************************

// ********** Begin ScriptStruct FLyraTeamTrackingInfo *********************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamSubsystem_h_26_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FLyraTeamTrackingInfo_Statics; \
	LYRAGAME_API static class UScriptStruct* StaticStruct();


struct FLyraTeamTrackingInfo;
// ********** End ScriptStruct FLyraTeamTrackingInfo ***********************************************

// ********** Begin Class ULyraTeamSubsystem *******************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamSubsystem_h_64_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetTeamIDs); \
	DECLARE_FUNCTION(execGetEffectiveTeamDisplayAsset); \
	DECLARE_FUNCTION(execGetTeamDisplayAsset); \
	DECLARE_FUNCTION(execDoesTeamExist); \
	DECLARE_FUNCTION(execTeamHasTag); \
	DECLARE_FUNCTION(execGetTeamTagStackCount); \
	DECLARE_FUNCTION(execRemoveTeamTagStack); \
	DECLARE_FUNCTION(execAddTeamTagStack); \
	DECLARE_FUNCTION(execCompareTeams); \
	DECLARE_FUNCTION(execFindTeamFromActor);


LYRAGAME_API UClass* Z_Construct_UClass_ULyraTeamSubsystem_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamSubsystem_h_64_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraTeamSubsystem(); \
	friend struct Z_Construct_UClass_ULyraTeamSubsystem_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraTeamSubsystem_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraTeamSubsystem, UWorldSubsystem, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraTeamSubsystem_NoRegister) \
	DECLARE_SERIALIZER(ULyraTeamSubsystem)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamSubsystem_h_64_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraTeamSubsystem(ULyraTeamSubsystem&&) = delete; \
	ULyraTeamSubsystem(const ULyraTeamSubsystem&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ULyraTeamSubsystem); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraTeamSubsystem); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ULyraTeamSubsystem) \
	LYRAGAME_API virtual ~ULyraTeamSubsystem();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamSubsystem_h_61_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamSubsystem_h_64_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamSubsystem_h_64_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamSubsystem_h_64_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamSubsystem_h_64_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraTeamSubsystem;

// ********** End Class ULyraTeamSubsystem *********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamSubsystem_h

// ********** Begin Enum ELyraTeamComparison *******************************************************
#define FOREACH_ENUM_ELYRATEAMCOMPARISON(op) \
	op(ELyraTeamComparison::OnSameTeam) \
	op(ELyraTeamComparison::DifferentTeams) \
	op(ELyraTeamComparison::InvalidArgument) 

enum class ELyraTeamComparison : uint8;
template<> struct TIsUEnumClass<ELyraTeamComparison> { enum { Value = true }; };
template<> LYRAGAME_API UEnum* StaticEnum<ELyraTeamComparison>();
// ********** End Enum ELyraTeamComparison *********************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
