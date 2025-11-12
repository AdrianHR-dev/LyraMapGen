// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Teams/LyraTeamPublicInfo.h"

#ifdef LYRAGAME_LyraTeamPublicInfo_generated_h
#error "LyraTeamPublicInfo.generated.h already included, missing '#pragma once' in LyraTeamPublicInfo.h"
#endif
#define LYRAGAME_LyraTeamPublicInfo_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class ALyraTeamPublicInfo ******************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamPublicInfo_h_17_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnRep_TeamDisplayAsset);


LYRAGAME_API UClass* Z_Construct_UClass_ALyraTeamPublicInfo_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamPublicInfo_h_17_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesALyraTeamPublicInfo(); \
	friend struct Z_Construct_UClass_ALyraTeamPublicInfo_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ALyraTeamPublicInfo_NoRegister(); \
public: \
	DECLARE_CLASS2(ALyraTeamPublicInfo, ALyraTeamInfoBase, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ALyraTeamPublicInfo_NoRegister) \
	DECLARE_SERIALIZER(ALyraTeamPublicInfo) \
	NO_API void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override; \
	enum class ENetFields_Private : uint16 \
	{ \
		NETFIELD_REP_START=(uint16)((int32)Super::ENetFields_Private::NETFIELD_REP_END + (int32)1), \
		TeamDisplayAsset=NETFIELD_REP_START, \
		NETFIELD_REP_END=TeamDisplayAsset	}; \
	DECLARE_VALIDATE_GENERATED_REP_ENUMS(NO_API)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamPublicInfo_h_17_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ALyraTeamPublicInfo(ALyraTeamPublicInfo&&) = delete; \
	ALyraTeamPublicInfo(const ALyraTeamPublicInfo&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ALyraTeamPublicInfo); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ALyraTeamPublicInfo); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ALyraTeamPublicInfo) \
	NO_API virtual ~ALyraTeamPublicInfo();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamPublicInfo_h_14_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamPublicInfo_h_17_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamPublicInfo_h_17_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamPublicInfo_h_17_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamPublicInfo_h_17_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ALyraTeamPublicInfo;

// ********** End Class ALyraTeamPublicInfo ********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamPublicInfo_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
