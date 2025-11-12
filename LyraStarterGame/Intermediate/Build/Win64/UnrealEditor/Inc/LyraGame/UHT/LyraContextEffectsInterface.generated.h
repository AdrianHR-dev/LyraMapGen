// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Feedback/ContextEffects/LyraContextEffectsInterface.h"

#ifdef LYRAGAME_LyraContextEffectsInterface_generated_h
#error "LyraContextEffectsInterface.generated.h already included, missing '#pragma once' in LyraContextEffectsInterface.h"
#endif
#define LYRAGAME_LyraContextEffectsInterface_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class UAnimSequenceBase;
class USceneComponent;
struct FGameplayTag;
struct FGameplayTagContainer;
struct FHitResult;

// ********** Begin Interface ULyraContextEffectsInterface *****************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_LyraContextEffectsInterface_h_34_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual void AnimMotionEffect_Implementation(const FName Bone, const FGameplayTag MotionEffect, USceneComponent* StaticMeshComponent, const FVector LocationOffset, const FRotator RotationOffset, const UAnimSequenceBase* AnimationSequence, bool bHitSuccess, const FHitResult HitResult, FGameplayTagContainer Contexts, FVector VFXScale, float AudioVolume, float AudioPitch) {}; \
	DECLARE_FUNCTION(execAnimMotionEffect);


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_LyraContextEffectsInterface_h_34_CALLBACK_WRAPPERS
LYRAGAME_API UClass* Z_Construct_UClass_ULyraContextEffectsInterface_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_LyraContextEffectsInterface_h_34_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	LYRAGAME_API ULyraContextEffectsInterface(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraContextEffectsInterface(ULyraContextEffectsInterface&&) = delete; \
	ULyraContextEffectsInterface(const ULyraContextEffectsInterface&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ULyraContextEffectsInterface); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraContextEffectsInterface); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULyraContextEffectsInterface) \
	virtual ~ULyraContextEffectsInterface() = default;


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_LyraContextEffectsInterface_h_34_GENERATED_UINTERFACE_BODY() \
private: \
	static void StaticRegisterNativesULyraContextEffectsInterface(); \
	friend struct Z_Construct_UClass_ULyraContextEffectsInterface_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraContextEffectsInterface_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraContextEffectsInterface, UInterface, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Interface), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraContextEffectsInterface_NoRegister) \
	DECLARE_SERIALIZER(ULyraContextEffectsInterface)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_LyraContextEffectsInterface_h_34_GENERATED_BODY \
	PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_LyraContextEffectsInterface_h_34_GENERATED_UINTERFACE_BODY() \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_LyraContextEffectsInterface_h_34_ENHANCED_CONSTRUCTORS \
private: \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_LyraContextEffectsInterface_h_34_INCLASS_IINTERFACE_NO_PURE_DECLS \
protected: \
	virtual ~ILyraContextEffectsInterface() {} \
public: \
	typedef ULyraContextEffectsInterface UClassType; \
	typedef ILyraContextEffectsInterface ThisClass; \
	LYRAGAME_API static void Execute_AnimMotionEffect(UObject* O, const FName Bone, const FGameplayTag MotionEffect, USceneComponent* StaticMeshComponent, const FVector LocationOffset, const FRotator RotationOffset, const UAnimSequenceBase* AnimationSequence, bool bHitSuccess, const FHitResult HitResult, FGameplayTagContainer Contexts, FVector VFXScale, float AudioVolume, float AudioPitch); \
	virtual UObject* _getUObject() const { return nullptr; }


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_LyraContextEffectsInterface_h_31_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_LyraContextEffectsInterface_h_40_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_LyraContextEffectsInterface_h_34_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_LyraContextEffectsInterface_h_34_CALLBACK_WRAPPERS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_LyraContextEffectsInterface_h_34_INCLASS_IINTERFACE_NO_PURE_DECLS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraContextEffectsInterface;

// ********** End Interface ULyraContextEffectsInterface *******************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_LyraContextEffectsInterface_h

// ********** Begin Enum EEffectsContextMatchType **************************************************
#define FOREACH_ENUM_EEFFECTSCONTEXTMATCHTYPE(op) \
	op(ExactMatch) \
	op(BestMatch) 

enum EEffectsContextMatchType : int;
template<> LYRAGAME_API UEnum* StaticEnum<EEffectsContextMatchType>();
// ********** End Enum EEffectsContextMatchType ****************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
