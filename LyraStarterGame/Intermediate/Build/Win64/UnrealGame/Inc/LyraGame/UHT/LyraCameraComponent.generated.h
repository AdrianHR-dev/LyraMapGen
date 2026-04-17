// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Camera/LyraCameraComponent.h"

#ifdef LYRAGAME_LyraCameraComponent_generated_h
#error "LyraCameraComponent.generated.h already included, missing '#pragma once' in LyraCameraComponent.h"
#endif
#define LYRAGAME_LyraCameraComponent_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class AActor;
class ULyraCameraComponent;

// ********** Begin Class ULyraCameraComponent *****************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraCameraComponent_h_30_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execFindCameraComponent);


LYRAGAME_API UClass* Z_Construct_UClass_ULyraCameraComponent_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraCameraComponent_h_30_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraCameraComponent(); \
	friend struct Z_Construct_UClass_ULyraCameraComponent_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraCameraComponent_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraCameraComponent, UCameraComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraCameraComponent_NoRegister) \
	DECLARE_SERIALIZER(ULyraCameraComponent)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraCameraComponent_h_30_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraCameraComponent(ULyraCameraComponent&&) = delete; \
	ULyraCameraComponent(const ULyraCameraComponent&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ULyraCameraComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraCameraComponent); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULyraCameraComponent) \
	NO_API virtual ~ULyraCameraComponent();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraCameraComponent_h_27_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraCameraComponent_h_30_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraCameraComponent_h_30_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraCameraComponent_h_30_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraCameraComponent_h_30_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraCameraComponent;

// ********** End Class ULyraCameraComponent *******************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Camera_LyraCameraComponent_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
