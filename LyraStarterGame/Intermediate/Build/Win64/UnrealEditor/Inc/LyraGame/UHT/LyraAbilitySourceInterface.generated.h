// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "AbilitySystem/LyraAbilitySourceInterface.h"

#ifdef LYRAGAME_LyraAbilitySourceInterface_generated_h
#error "LyraAbilitySourceInterface.generated.h already included, missing '#pragma once' in LyraAbilitySourceInterface.h"
#endif
#define LYRAGAME_LyraAbilitySourceInterface_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Interface ULyraAbilitySourceInterface ******************************************
LYRAGAME_API UClass* Z_Construct_UClass_ULyraAbilitySourceInterface_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_LyraAbilitySourceInterface_h_17_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ULyraAbilitySourceInterface(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULyraAbilitySourceInterface) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ULyraAbilitySourceInterface); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraAbilitySourceInterface); \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraAbilitySourceInterface(ULyraAbilitySourceInterface&&) = delete; \
	ULyraAbilitySourceInterface(const ULyraAbilitySourceInterface&) = delete; \
	virtual ~ULyraAbilitySourceInterface() = default;


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_LyraAbilitySourceInterface_h_17_GENERATED_UINTERFACE_BODY() \
private: \
	static void StaticRegisterNativesULyraAbilitySourceInterface(); \
	friend struct Z_Construct_UClass_ULyraAbilitySourceInterface_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraAbilitySourceInterface_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraAbilitySourceInterface, UInterface, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Interface), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraAbilitySourceInterface_NoRegister) \
	DECLARE_SERIALIZER(ULyraAbilitySourceInterface)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_LyraAbilitySourceInterface_h_17_GENERATED_BODY_LEGACY \
		PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_LyraAbilitySourceInterface_h_17_GENERATED_UINTERFACE_BODY() \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_LyraAbilitySourceInterface_h_17_STANDARD_CONSTRUCTORS \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_LyraAbilitySourceInterface_h_17_INCLASS_IINTERFACE \
protected: \
	virtual ~ILyraAbilitySourceInterface() {} \
public: \
	typedef ULyraAbilitySourceInterface UClassType; \
	typedef ILyraAbilitySourceInterface ThisClass; \
	virtual UObject* _getUObject() const { return nullptr; }


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_LyraAbilitySourceInterface_h_14_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_LyraAbilitySourceInterface_h_22_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_LyraAbilitySourceInterface_h_17_INCLASS_IINTERFACE \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraAbilitySourceInterface;

// ********** End Interface ULyraAbilitySourceInterface ********************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_AbilitySystem_LyraAbilitySourceInterface_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
