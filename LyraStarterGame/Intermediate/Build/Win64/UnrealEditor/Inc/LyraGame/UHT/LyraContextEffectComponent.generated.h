// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Feedback/ContextEffects/LyraContextEffectComponent.h"

#ifdef LYRAGAME_LyraContextEffectComponent_generated_h
#error "LyraContextEffectComponent.generated.h already included, missing '#pragma once' in LyraContextEffectComponent.h"
#endif
#define LYRAGAME_LyraContextEffectComponent_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class UAnimSequenceBase;
class ULyraContextEffectsLibrary;
class USceneComponent;
struct FGameplayTag;
struct FGameplayTagContainer;
struct FHitResult;

// ********** Begin Class ULyraContextEffectComponent **********************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_LyraContextEffectComponent_h_26_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execUpdateLibraries); \
	DECLARE_FUNCTION(execUpdateEffectContexts); \
	DECLARE_FUNCTION(execAnimMotionEffect_Implementation);


LYRAGAME_API UClass* Z_Construct_UClass_ULyraContextEffectComponent_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_LyraContextEffectComponent_h_26_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraContextEffectComponent(); \
	friend struct Z_Construct_UClass_ULyraContextEffectComponent_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraContextEffectComponent_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraContextEffectComponent, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraContextEffectComponent_NoRegister) \
	DECLARE_SERIALIZER(ULyraContextEffectComponent) \
	virtual UObject* _getUObject() const override { return const_cast<ULyraContextEffectComponent*>(this); }


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_LyraContextEffectComponent_h_26_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraContextEffectComponent(ULyraContextEffectComponent&&) = delete; \
	ULyraContextEffectComponent(const ULyraContextEffectComponent&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ULyraContextEffectComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraContextEffectComponent); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ULyraContextEffectComponent) \
	LYRAGAME_API virtual ~ULyraContextEffectComponent();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_LyraContextEffectComponent_h_23_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_LyraContextEffectComponent_h_26_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_LyraContextEffectComponent_h_26_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_LyraContextEffectComponent_h_26_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_LyraContextEffectComponent_h_26_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraContextEffectComponent;

// ********** End Class ULyraContextEffectComponent ************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_LyraContextEffectComponent_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
