// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "GameModes/LyraExperienceManagerComponent.h"

#ifdef LYRAGAME_LyraExperienceManagerComponent_generated_h
#error "LyraExperienceManagerComponent.generated.h already included, missing '#pragma once' in LyraExperienceManagerComponent.h"
#endif
#define LYRAGAME_LyraExperienceManagerComponent_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class ULyraExperienceManagerComponent ******************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameModes_LyraExperienceManagerComponent_h_32_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnRep_CurrentExperience);


LYRAGAME_API UClass* Z_Construct_UClass_ULyraExperienceManagerComponent_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameModes_LyraExperienceManagerComponent_h_32_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraExperienceManagerComponent(); \
	friend struct Z_Construct_UClass_ULyraExperienceManagerComponent_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraExperienceManagerComponent_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraExperienceManagerComponent, UGameStateComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraExperienceManagerComponent_NoRegister) \
	DECLARE_SERIALIZER(ULyraExperienceManagerComponent) \
	virtual UObject* _getUObject() const override { return const_cast<ULyraExperienceManagerComponent*>(this); } \
	LYRAGAME_API void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override; \
	enum class ENetFields_Private : uint16 \
	{ \
		NETFIELD_REP_START=(uint16)((int32)Super::ENetFields_Private::NETFIELD_REP_END + (int32)1), \
		CurrentExperience=NETFIELD_REP_START, \
		NETFIELD_REP_END=CurrentExperience	}; \
	DECLARE_VALIDATE_GENERATED_REP_ENUMS(LYRAGAME_API)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameModes_LyraExperienceManagerComponent_h_32_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraExperienceManagerComponent(ULyraExperienceManagerComponent&&) = delete; \
	ULyraExperienceManagerComponent(const ULyraExperienceManagerComponent&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ULyraExperienceManagerComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraExperienceManagerComponent); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULyraExperienceManagerComponent) \
	LYRAGAME_API virtual ~ULyraExperienceManagerComponent();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameModes_LyraExperienceManagerComponent_h_29_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameModes_LyraExperienceManagerComponent_h_32_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameModes_LyraExperienceManagerComponent_h_32_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameModes_LyraExperienceManagerComponent_h_32_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameModes_LyraExperienceManagerComponent_h_32_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraExperienceManagerComponent;

// ********** End Class ULyraExperienceManagerComponent ********************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_GameModes_LyraExperienceManagerComponent_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
