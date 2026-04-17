// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Camera/LyraCameraAssistInterface.h"

#ifdef LYRAGAME_LyraCameraAssistInterface_generated_h
#error "LyraCameraAssistInterface.generated.h already included, missing '#pragma once' in LyraCameraAssistInterface.h"
#endif
#define LYRAGAME_LyraCameraAssistInterface_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Interface ULyraCameraAssistInterface *******************************************
LYRAGAME_API UClass* Z_Construct_UClass_ULyraCameraAssistInterface_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraCameraAssistInterface_h_14_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ULyraCameraAssistInterface(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraCameraAssistInterface(ULyraCameraAssistInterface&&) = delete; \
	ULyraCameraAssistInterface(const ULyraCameraAssistInterface&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ULyraCameraAssistInterface); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraCameraAssistInterface); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULyraCameraAssistInterface) \
	virtual ~ULyraCameraAssistInterface() = default;


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraCameraAssistInterface_h_14_GENERATED_UINTERFACE_BODY() \
private: \
	static void StaticRegisterNativesULyraCameraAssistInterface(); \
	friend struct Z_Construct_UClass_ULyraCameraAssistInterface_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraCameraAssistInterface_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraCameraAssistInterface, UInterface, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Interface), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraCameraAssistInterface_NoRegister) \
	DECLARE_SERIALIZER(ULyraCameraAssistInterface)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraCameraAssistInterface_h_14_GENERATED_BODY \
	PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraCameraAssistInterface_h_14_GENERATED_UINTERFACE_BODY() \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraCameraAssistInterface_h_14_ENHANCED_CONSTRUCTORS \
private: \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraCameraAssistInterface_h_14_INCLASS_IINTERFACE_NO_PURE_DECLS \
protected: \
	virtual ~ILyraCameraAssistInterface() {} \
public: \
	typedef ULyraCameraAssistInterface UClassType; \
	typedef ILyraCameraAssistInterface ThisClass; \
	virtual UObject* _getUObject() const { return nullptr; }


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraCameraAssistInterface_h_11_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraCameraAssistInterface_h_19_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraCameraAssistInterface_h_14_INCLASS_IINTERFACE_NO_PURE_DECLS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraCameraAssistInterface;

// ********** End Interface ULyraCameraAssistInterface *********************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraCameraAssistInterface_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
