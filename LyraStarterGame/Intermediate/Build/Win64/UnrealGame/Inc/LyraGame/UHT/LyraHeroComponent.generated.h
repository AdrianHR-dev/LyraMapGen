// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Character/LyraHeroComponent.h"

#ifdef LYRAGAME_LyraHeroComponent_generated_h
#error "LyraHeroComponent.generated.h already included, missing '#pragma once' in LyraHeroComponent.h"
#endif
#define LYRAGAME_LyraHeroComponent_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class AActor;
class ULyraHeroComponent;

// ********** Begin Class ULyraHeroComponent *******************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraHeroComponent_h_34_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execFindHeroComponent);


LYRAGAME_API UClass* Z_Construct_UClass_ULyraHeroComponent_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraHeroComponent_h_34_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraHeroComponent(); \
	friend struct Z_Construct_UClass_ULyraHeroComponent_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraHeroComponent_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraHeroComponent, UPawnComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraHeroComponent_NoRegister) \
	DECLARE_SERIALIZER(ULyraHeroComponent) \
	virtual UObject* _getUObject() const override { return const_cast<ULyraHeroComponent*>(this); }


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraHeroComponent_h_34_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraHeroComponent(ULyraHeroComponent&&) = delete; \
	ULyraHeroComponent(const ULyraHeroComponent&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ULyraHeroComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraHeroComponent); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULyraHeroComponent) \
	LYRAGAME_API virtual ~ULyraHeroComponent();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraHeroComponent_h_31_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraHeroComponent_h_34_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraHeroComponent_h_34_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraHeroComponent_h_34_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraHeroComponent_h_34_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraHeroComponent;

// ********** End Class ULyraHeroComponent *********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraHeroComponent_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
