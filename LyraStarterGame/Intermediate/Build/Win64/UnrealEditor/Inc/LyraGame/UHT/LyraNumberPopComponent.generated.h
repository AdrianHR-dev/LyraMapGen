// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Feedback/NumberPops/LyraNumberPopComponent.h"

#ifdef LYRAGAME_LyraNumberPopComponent_generated_h
#error "LyraNumberPopComponent.generated.h already included, missing '#pragma once' in LyraNumberPopComponent.h"
#endif
#define LYRAGAME_LyraNumberPopComponent_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

struct FLyraNumberPopRequest;

// ********** Begin ScriptStruct FLyraNumberPopRequest *********************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_NumberPops_LyraNumberPopComponent_h_16_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FLyraNumberPopRequest_Statics; \
	LYRAGAME_API static class UScriptStruct* StaticStruct();


struct FLyraNumberPopRequest;
// ********** End ScriptStruct FLyraNumberPopRequest ***********************************************

// ********** Begin Class ULyraNumberPopComponent **************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_NumberPops_LyraNumberPopComponent_h_48_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execAddNumberPop);


LYRAGAME_API UClass* Z_Construct_UClass_ULyraNumberPopComponent_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_NumberPops_LyraNumberPopComponent_h_48_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraNumberPopComponent(); \
	friend struct Z_Construct_UClass_ULyraNumberPopComponent_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraNumberPopComponent_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraNumberPopComponent, UControllerComponent, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Config), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraNumberPopComponent_NoRegister) \
	DECLARE_SERIALIZER(ULyraNumberPopComponent)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_NumberPops_LyraNumberPopComponent_h_48_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraNumberPopComponent(ULyraNumberPopComponent&&) = delete; \
	ULyraNumberPopComponent(const ULyraNumberPopComponent&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ULyraNumberPopComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraNumberPopComponent); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULyraNumberPopComponent) \
	NO_API virtual ~ULyraNumberPopComponent();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_NumberPops_LyraNumberPopComponent_h_45_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_NumberPops_LyraNumberPopComponent_h_48_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_NumberPops_LyraNumberPopComponent_h_48_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_NumberPops_LyraNumberPopComponent_h_48_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_NumberPops_LyraNumberPopComponent_h_48_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraNumberPopComponent;

// ********** End Class ULyraNumberPopComponent ****************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_NumberPops_LyraNumberPopComponent_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
