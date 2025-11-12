// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Equipment/LyraEquipmentManagerComponent.h"

#ifdef LYRAGAME_LyraEquipmentManagerComponent_generated_h
#error "LyraEquipmentManagerComponent.generated.h already included, missing '#pragma once' in LyraEquipmentManagerComponent.h"
#endif
#define LYRAGAME_LyraEquipmentManagerComponent_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class ULyraEquipmentDefinition;
class ULyraEquipmentInstance;

// ********** Begin ScriptStruct FLyraAppliedEquipmentEntry ****************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Equipment_LyraEquipmentManagerComponent_h_28_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FLyraAppliedEquipmentEntry_Statics; \
	LYRAGAME_API static class UScriptStruct* StaticStruct(); \
	typedef FFastArraySerializerItem Super;


struct FLyraAppliedEquipmentEntry;
// ********** End ScriptStruct FLyraAppliedEquipmentEntry ******************************************

// ********** Begin ScriptStruct FLyraEquipmentList ************************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Equipment_LyraEquipmentManagerComponent_h_55_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FLyraEquipmentList_Statics; \
	LYRAGAME_API static class UScriptStruct* StaticStruct(); \
	typedef FFastArraySerializer Super; \
	UE_NET_DECLARE_FASTARRAY(FLyraEquipmentList, Entries, LYRAGAME_API );


struct FLyraEquipmentList;
// ********** End ScriptStruct FLyraEquipmentList **************************************************

// ********** Begin Class ULyraEquipmentManagerComponent *******************************************
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Equipment_LyraEquipmentManagerComponent_h_117_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetEquipmentInstancesOfType); \
	DECLARE_FUNCTION(execGetFirstInstanceOfType); \
	DECLARE_FUNCTION(execUnequipItem); \
	DECLARE_FUNCTION(execEquipItem);


LYRAGAME_API UClass* Z_Construct_UClass_ULyraEquipmentManagerComponent_NoRegister();

#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Equipment_LyraEquipmentManagerComponent_h_117_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULyraEquipmentManagerComponent(); \
	friend struct Z_Construct_UClass_ULyraEquipmentManagerComponent_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend LYRAGAME_API UClass* Z_Construct_UClass_ULyraEquipmentManagerComponent_NoRegister(); \
public: \
	DECLARE_CLASS2(ULyraEquipmentManagerComponent, UPawnComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LyraGame"), Z_Construct_UClass_ULyraEquipmentManagerComponent_NoRegister) \
	DECLARE_SERIALIZER(ULyraEquipmentManagerComponent) \
	LYRAGAME_API void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override; \
	enum class ENetFields_Private : uint16 \
	{ \
		NETFIELD_REP_START=(uint16)((int32)Super::ENetFields_Private::NETFIELD_REP_END + (int32)1), \
		EquipmentList=NETFIELD_REP_START, \
		NETFIELD_REP_END=EquipmentList	}; \
	DECLARE_VALIDATE_GENERATED_REP_ENUMS(LYRAGAME_API)


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Equipment_LyraEquipmentManagerComponent_h_117_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULyraEquipmentManagerComponent(ULyraEquipmentManagerComponent&&) = delete; \
	ULyraEquipmentManagerComponent(const ULyraEquipmentManagerComponent&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(LYRAGAME_API, ULyraEquipmentManagerComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULyraEquipmentManagerComponent); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULyraEquipmentManagerComponent) \
	LYRAGAME_API virtual ~ULyraEquipmentManagerComponent();


#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Equipment_LyraEquipmentManagerComponent_h_114_PROLOG
#define FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Equipment_LyraEquipmentManagerComponent_h_117_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Equipment_LyraEquipmentManagerComponent_h_117_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Equipment_LyraEquipmentManagerComponent_h_117_INCLASS_NO_PURE_DECLS \
	FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Equipment_LyraEquipmentManagerComponent_h_117_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULyraEquipmentManagerComponent;

// ********** End Class ULyraEquipmentManagerComponent *********************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Equipment_LyraEquipmentManagerComponent_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
