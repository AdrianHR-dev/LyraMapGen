// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Teams/LyraTeamAgentInterface.h"

#ifdef LYRAGAME_LyraTeamAgentInterface_generated_h
#error "LyraTeamAgentInterface.generated.h already included, missing '#pragma once' in LyraTeamAgentInterface.h"
#endif
#define LYRAGAME_LyraTeamAgentInterface_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class UObject;

// ********** Begin Delegate FOnLyraTeamIndexChangedDelegate ***************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamAgentInterface_h_15_DELEGATE \
LYRAGAME_API void FOnLyraTeamIndexChangedDelegate_DelegateWrapper(const FMulticastScriptDelegate& OnLyraTeamIndexChangedDelegate, UObject* ObjectChangingTeam, int32 OldTeamID, int32 NewTeamID);


// ********** End Delegate FOnLyraTeamIndexChangedDelegate *****************************************

// ********** Begin Interface ULyraTeamAgentInterface **********************************************
LYRAGAME_API UClass* Z_Construct_UClass_ULyraTeamAgentInterface_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamAgentInterface_h_31_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	LYRAGAME_API ULyraTeamAgentInterface(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULyraTeamAgentInterface) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ULyraTeamAgentInterface); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraTeamAgentInterface); \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraTeamAgentInterface(ULyraTeamAgentInterface&&) = delete; \
	ULyraTeamAgentInterface(const ULyraTeamAgentInterface&) = delete; \
	virtual ~ULyraTeamAgentInterface() = default;


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamAgentInterface_h_31_GENERATED_UINTERFACE_BODY() \
private: \
	static void StaticRegisterNativesULyraTeamAgentInterface(); \
	friend struct Z_Construct_UClass_ULyraTeamAgentInterface_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraTeamAgentInterface_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraTeamAgentInterface, UGenericTeamAgentInterface, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Interface), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraTeamAgentInterface_NoRegister) \
	DECLARE_SERIALIZER(ULyraTeamAgentInterface)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamAgentInterface_h_31_GENERATED_BODY_LEGACY \
		PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamAgentInterface_h_31_GENERATED_UINTERFACE_BODY() \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamAgentInterface_h_31_STANDARD_CONSTRUCTORS \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamAgentInterface_h_31_INCLASS_IINTERFACE \
protected: \
	virtual ~ILyraTeamAgentInterface() {} \
public: \
	typedef ULyraTeamAgentInterface UClassType; \
	typedef ILyraTeamAgentInterface ThisClass; \
	virtual UObject* _getUObject() const { return nullptr; }


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamAgentInterface_h_28_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamAgentInterface_h_36_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamAgentInterface_h_31_INCLASS_IINTERFACE \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraTeamAgentInterface;

// ********** End Interface ULyraTeamAgentInterface ************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Teams_LyraTeamAgentInterface_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
