// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Interaction/InteractionStatics.h"

#ifdef LYRAGAME_InteractionStatics_generated_h
#error "InteractionStatics.generated.h already included, missing '#pragma once' in InteractionStatics.h"
#endif
#define LYRAGAME_InteractionStatics_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class AActor;
class IInteractableTarget;

// ********** Begin Class UInteractionStatics ******************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Interaction_InteractionStatics_h_22_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetInteractableTargetsFromActor); \
	DECLARE_FUNCTION(execGetActorFromInteractableTarget);


LYRAGAME_API UClass* Z_Construct_UClass_UInteractionStatics_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Interaction_InteractionStatics_h_22_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUInteractionStatics(); \
	friend struct Z_Construct_UClass_UInteractionStatics_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_UInteractionStatics_NoRegister(); \
public: \
	DECLARE_CLASS2(UInteractionStatics, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_UInteractionStatics_NoRegister) \
	DECLARE_SERIALIZER(UInteractionStatics)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Interaction_InteractionStatics_h_22_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	UInteractionStatics(UInteractionStatics&&) = delete; \
	UInteractionStatics(const UInteractionStatics&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UInteractionStatics); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UInteractionStatics); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UInteractionStatics) \
	NO_API virtual ~UInteractionStatics();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Interaction_InteractionStatics_h_19_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Interaction_InteractionStatics_h_22_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Interaction_InteractionStatics_h_22_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Interaction_InteractionStatics_h_22_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Interaction_InteractionStatics_h_22_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UInteractionStatics;

// ********** End Class UInteractionStatics ********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Interaction_InteractionStatics_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
