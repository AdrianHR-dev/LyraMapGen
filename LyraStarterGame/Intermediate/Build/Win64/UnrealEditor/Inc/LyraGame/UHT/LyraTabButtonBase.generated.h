// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "UI/Common/LyraTabButtonBase.h"

#ifdef LYRAGAME_LyraTabButtonBase_generated_h
#error "LyraTabButtonBase.generated.h already included, missing '#pragma once' in LyraTabButtonBase.h"
#endif
#define LYRAGAME_LyraTabButtonBase_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

struct FLyraTabDescriptor;

// ********** Begin Class ULyraTabButtonBase *******************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraTabButtonBase_h_20_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execSetTabLabelInfo_Implementation);


LYRAGAME_API UClass* Z_Construct_UClass_ULyraTabButtonBase_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraTabButtonBase_h_20_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraTabButtonBase(); \
	friend struct Z_Construct_UClass_ULyraTabButtonBase_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraTabButtonBase_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraTabButtonBase, ULyraButtonBase, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraTabButtonBase_NoRegister) \
	DECLARE_SERIALIZER(ULyraTabButtonBase) \
	virtual UObject* _getUObject() const override { return const_cast<ULyraTabButtonBase*>(this); }


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraTabButtonBase_h_20_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	LYRAGAME_API ULyraTabButtonBase(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraTabButtonBase(ULyraTabButtonBase&&) = delete; \
	ULyraTabButtonBase(const ULyraTabButtonBase&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ULyraTabButtonBase); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraTabButtonBase); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULyraTabButtonBase) \
	LYRAGAME_API virtual ~ULyraTabButtonBase();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraTabButtonBase_h_17_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraTabButtonBase_h_20_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraTabButtonBase_h_20_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraTabButtonBase_h_20_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraTabButtonBase_h_20_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraTabButtonBase;

// ********** End Class ULyraTabButtonBase *********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_UI_Common_LyraTabButtonBase_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
