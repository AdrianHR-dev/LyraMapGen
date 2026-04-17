// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Feedback/ContextEffects/LyraContextEffectsLibrary.h"

#ifdef LYRAGAME_LyraContextEffectsLibrary_generated_h
#error "LyraContextEffectsLibrary.generated.h already included, missing '#pragma once' in LyraContextEffectsLibrary.h"
#endif
#define LYRAGAME_LyraContextEffectsLibrary_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class ULyraActiveContextEffects;
class UNiagaraSystem;
class USoundBase;
struct FGameplayTag;
struct FGameplayTagContainer;

// ********** Begin ScriptStruct FLyraContextEffects ***********************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_LyraContextEffectsLibrary_h_33_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FLyraContextEffects_Statics; \
	LYRAGAME_API static class UScriptStruct* StaticStruct();


struct FLyraContextEffects;
// ********** End ScriptStruct FLyraContextEffects *************************************************

// ********** Begin Class ULyraActiveContextEffects ************************************************
LYRAGAME_API UClass* Z_Construct_UClass_ULyraActiveContextEffects_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_LyraContextEffectsLibrary_h_52_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraActiveContextEffects(); \
	friend struct Z_Construct_UClass_ULyraActiveContextEffects_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraActiveContextEffects_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraActiveContextEffects, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraActiveContextEffects_NoRegister) \
	DECLARE_SERIALIZER(ULyraActiveContextEffects)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_LyraContextEffectsLibrary_h_52_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	LYRAGAME_API ULyraActiveContextEffects(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraActiveContextEffects(ULyraActiveContextEffects&&) = delete; \
	ULyraActiveContextEffects(const ULyraActiveContextEffects&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ULyraActiveContextEffects); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraActiveContextEffects); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULyraActiveContextEffects) \
	LYRAGAME_API virtual ~ULyraActiveContextEffects();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_LyraContextEffectsLibrary_h_49_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_LyraContextEffectsLibrary_h_52_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_LyraContextEffectsLibrary_h_52_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_LyraContextEffectsLibrary_h_52_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraActiveContextEffects;

// ********** End Class ULyraActiveContextEffects **************************************************

// ********** Begin Delegate FLyraContextEffectLibraryLoadingComplete ******************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_LyraContextEffectsLibrary_h_68_DELEGATE \
LYRAGAME_API void FLyraContextEffectLibraryLoadingComplete_DelegateWrapper(const FScriptDelegate& LyraContextEffectLibraryLoadingComplete, const TArray<ULyraActiveContextEffects*>& LyraActiveContextEffects);


// ********** End Delegate FLyraContextEffectLibraryLoadingComplete ********************************

// ********** Begin Class ULyraContextEffectsLibrary ***********************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_LyraContextEffectsLibrary_h_76_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execLoadEffects); \
	DECLARE_FUNCTION(execGetEffects);


LYRAGAME_API UClass* Z_Construct_UClass_ULyraContextEffectsLibrary_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_LyraContextEffectsLibrary_h_76_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraContextEffectsLibrary(); \
	friend struct Z_Construct_UClass_ULyraContextEffectsLibrary_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraContextEffectsLibrary_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraContextEffectsLibrary, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraContextEffectsLibrary_NoRegister) \
	DECLARE_SERIALIZER(ULyraContextEffectsLibrary)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_LyraContextEffectsLibrary_h_76_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	LYRAGAME_API ULyraContextEffectsLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraContextEffectsLibrary(ULyraContextEffectsLibrary&&) = delete; \
	ULyraContextEffectsLibrary(const ULyraContextEffectsLibrary&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ULyraContextEffectsLibrary); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraContextEffectsLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULyraContextEffectsLibrary) \
	LYRAGAME_API virtual ~ULyraContextEffectsLibrary();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_LyraContextEffectsLibrary_h_73_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_LyraContextEffectsLibrary_h_76_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_LyraContextEffectsLibrary_h_76_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_LyraContextEffectsLibrary_h_76_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_LyraContextEffectsLibrary_h_76_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraContextEffectsLibrary;

// ********** End Class ULyraContextEffectsLibrary *************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Feedback_ContextEffects_LyraContextEffectsLibrary_h

// ********** Begin Enum EContextEffectsLibraryLoadState *******************************************
#define FOREACH_ENUM_ECONTEXTEFFECTSLIBRARYLOADSTATE(op) \
	op(EContextEffectsLibraryLoadState::Unloaded) \
	op(EContextEffectsLibraryLoadState::Loading) \
	op(EContextEffectsLibraryLoadState::Loaded) 

enum class EContextEffectsLibraryLoadState : uint8;
template<> struct TIsUEnumClass<EContextEffectsLibraryLoadState> { enum { Value = true }; };
template<> LYRAGAME_API UEnum* StaticEnum<EContextEffectsLibraryLoadState>();
// ********** End Enum EContextEffectsLibraryLoadState *********************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
