// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Interaction/IInteractableTarget.h"

#ifdef LYRAGAME_IInteractableTarget_generated_h
#error "IInteractableTarget.generated.h already included, missing '#pragma once' in IInteractableTarget.h"
#endif
#define LYRAGAME_IInteractableTarget_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Interface UInteractableTarget **************************************************
LYRAGAME_API UClass* Z_Construct_UClass_UInteractableTarget_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Interaction_IInteractableTarget_h_37_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	LYRAGAME_API UInteractableTarget(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UInteractableTarget(UInteractableTarget&&) = delete; \
	UInteractableTarget(const UInteractableTarget&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, UInteractableTarget); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UInteractableTarget); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UInteractableTarget) \
	virtual ~UInteractableTarget() = default;


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Interaction_IInteractableTarget_h_37_GENERATED_UINTERFACE_BODY() \
private: \
	static void StaticRegisterNativesUInteractableTarget(); \
	friend struct Z_Construct_UClass_UInteractableTarget_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_UInteractableTarget_NoRegister(); \
public: \
	DECLARE_CLASS2(UInteractableTarget, UInterface, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Interface), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_UInteractableTarget_NoRegister) \
	DECLARE_SERIALIZER(UInteractableTarget)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Interaction_IInteractableTarget_h_37_GENERATED_BODY \
	PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Interaction_IInteractableTarget_h_37_GENERATED_UINTERFACE_BODY() \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Interaction_IInteractableTarget_h_37_ENHANCED_CONSTRUCTORS \
private: \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Interaction_IInteractableTarget_h_37_INCLASS_IINTERFACE_NO_PURE_DECLS \
protected: \
	virtual ~IInteractableTarget() {} \
public: \
	typedef UInteractableTarget UClassType; \
	typedef IInteractableTarget ThisClass; \
	virtual UObject* _getUObject() const { return nullptr; }


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Interaction_IInteractableTarget_h_34_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Interaction_IInteractableTarget_h_43_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Interaction_IInteractableTarget_h_37_INCLASS_IINTERFACE_NO_PURE_DECLS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UInteractableTarget;

// ********** End Interface UInteractableTarget ****************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Interaction_IInteractableTarget_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
