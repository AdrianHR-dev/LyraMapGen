// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Character/LyraPawnExtensionComponent.h"

#ifdef LYRAGAME_LyraPawnExtensionComponent_generated_h
#error "LyraPawnExtensionComponent.generated.h already included, missing '#pragma once' in LyraPawnExtensionComponent.h"
#endif
#define LYRAGAME_LyraPawnExtensionComponent_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class AActor;
class ULyraAbilitySystemComponent;
class ULyraPawnExtensionComponent;

// ********** Begin Class ULyraPawnExtensionComponent **********************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraPawnExtensionComponent_h_29_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnRep_PawnData); \
	DECLARE_FUNCTION(execGetLyraAbilitySystemComponent); \
	DECLARE_FUNCTION(execFindPawnExtensionComponent);


LYRAGAME_API UClass* Z_Construct_UClass_ULyraPawnExtensionComponent_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraPawnExtensionComponent_h_29_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraPawnExtensionComponent(); \
	friend struct Z_Construct_UClass_ULyraPawnExtensionComponent_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraPawnExtensionComponent_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraPawnExtensionComponent, UPawnComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraPawnExtensionComponent_NoRegister) \
	DECLARE_SERIALIZER(ULyraPawnExtensionComponent) \
	virtual UObject* _getUObject() const override { return const_cast<ULyraPawnExtensionComponent*>(this); } \
	LYRAGAME_API void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override; \
	enum class ENetFields_Private : uint16 \
	{ \
		NETFIELD_REP_START=(uint16)((int32)Super::ENetFields_Private::NETFIELD_REP_END + (int32)1), \
		PawnData=NETFIELD_REP_START, \
		NETFIELD_REP_END=PawnData	}; \
	DECLARE_VALIDATE_GENERATED_REP_ENUMS(LYRAGAME_API)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraPawnExtensionComponent_h_29_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraPawnExtensionComponent(ULyraPawnExtensionComponent&&) = delete; \
	ULyraPawnExtensionComponent(const ULyraPawnExtensionComponent&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ULyraPawnExtensionComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraPawnExtensionComponent); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULyraPawnExtensionComponent) \
	LYRAGAME_API virtual ~ULyraPawnExtensionComponent();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraPawnExtensionComponent_h_26_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraPawnExtensionComponent_h_29_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraPawnExtensionComponent_h_29_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraPawnExtensionComponent_h_29_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraPawnExtensionComponent_h_29_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraPawnExtensionComponent;

// ********** End Class ULyraPawnExtensionComponent ************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Character_LyraPawnExtensionComponent_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
