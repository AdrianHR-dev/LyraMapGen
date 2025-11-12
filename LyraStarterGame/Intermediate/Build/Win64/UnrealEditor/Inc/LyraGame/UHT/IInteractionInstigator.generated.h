// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Interaction/IInteractionInstigator.h"

#ifdef LYRAGAME_IInteractionInstigator_generated_h
#error "IInteractionInstigator.generated.h already included, missing '#pragma once' in IInteractionInstigator.h"
#endif
#define LYRAGAME_IInteractionInstigator_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Interface UInteractionInstigator ***********************************************
LYRAGAME_API UClass* Z_Construct_UClass_UInteractionInstigator_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Interaction_IInteractionInstigator_h_16_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	LYRAGAME_API UInteractionInstigator(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UInteractionInstigator(UInteractionInstigator&&) = delete; \
	UInteractionInstigator(const UInteractionInstigator&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, UInteractionInstigator); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UInteractionInstigator); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UInteractionInstigator) \
	virtual ~UInteractionInstigator() = default;


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Interaction_IInteractionInstigator_h_16_GENERATED_UINTERFACE_BODY() \
private: \
	static void StaticRegisterNativesUInteractionInstigator(); \
	friend struct Z_Construct_UClass_UInteractionInstigator_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_UInteractionInstigator_NoRegister(); \
public: \
	DECLARE_CLASS2(UInteractionInstigator, UInterface, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Interface), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_UInteractionInstigator_NoRegister) \
	DECLARE_SERIALIZER(UInteractionInstigator)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Interaction_IInteractionInstigator_h_16_GENERATED_BODY \
	PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Interaction_IInteractionInstigator_h_16_GENERATED_UINTERFACE_BODY() \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Interaction_IInteractionInstigator_h_16_ENHANCED_CONSTRUCTORS \
private: \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Interaction_IInteractionInstigator_h_16_INCLASS_IINTERFACE_NO_PURE_DECLS \
protected: \
	virtual ~IInteractionInstigator() {} \
public: \
	typedef UInteractionInstigator UClassType; \
	typedef IInteractionInstigator ThisClass; \
	virtual UObject* _getUObject() const { return nullptr; }


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Interaction_IInteractionInstigator_h_13_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Interaction_IInteractionInstigator_h_26_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Interaction_IInteractionInstigator_h_16_INCLASS_IINTERFACE_NO_PURE_DECLS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UInteractionInstigator;

// ********** End Interface UInteractionInstigator *************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Interaction_IInteractionInstigator_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
