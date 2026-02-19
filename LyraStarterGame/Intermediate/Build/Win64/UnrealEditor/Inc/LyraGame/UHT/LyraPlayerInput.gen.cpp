// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "LyraGame/Input/LyraPlayerInput.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeLyraPlayerInput() {}

// ********** Begin Cross Module References ********************************************************
ENHANCEDINPUT_API UClass* Z_Construct_UClass_UEnhancedPlayerInput();
LYRAGAME_API UClass* Z_Construct_UClass_ULyraPlayerInput();
LYRAGAME_API UClass* Z_Construct_UClass_ULyraPlayerInput_NoRegister();
UPackage* Z_Construct_UPackage__Script_LyraGame();
// ********** End Cross Module References **********************************************************

// ********** Begin Class ULyraPlayerInput *********************************************************
void ULyraPlayerInput::StaticRegisterNativesULyraPlayerInput()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_ULyraPlayerInput;
UClass* ULyraPlayerInput::GetPrivateStaticClass()
{
	using TClass = ULyraPlayerInput;
	if (!Z_Registration_Info_UClass_ULyraPlayerInput.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("LyraPlayerInput"),
			Z_Registration_Info_UClass_ULyraPlayerInput.InnerSingleton,
			StaticRegisterNativesULyraPlayerInput,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_ULyraPlayerInput.InnerSingleton;
}
UClass* Z_Construct_UClass_ULyraPlayerInput_NoRegister()
{
	return ULyraPlayerInput::GetPrivateStaticClass();
}
struct Z_Construct_UClass_ULyraPlayerInput_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * Custom player input class for Lyra. This extends the functionality of Enhanced Input to also include\n * some input latency tracking on key press.\n *\n * Extend this class if you have any special logic which you may want to run relating to when keys are pressed\n * or when input is flushed.\n */" },
#endif
		{ "IncludePath", "Input/LyraPlayerInput.h" },
		{ "ModuleRelativePath", "Input/LyraPlayerInput.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Custom player input class for Lyra. This extends the functionality of Enhanced Input to also include\nsome input latency tracking on key press.\n\nExtend this class if you have any special logic which you may want to run relating to when keys are pressed\nor when input is flushed." },
#endif
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ULyraPlayerInput>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ULyraPlayerInput_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UEnhancedPlayerInput,
	(UObject* (*)())Z_Construct_UPackage__Script_LyraGame,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ULyraPlayerInput_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ULyraPlayerInput_Statics::ClassParams = {
	&ULyraPlayerInput::StaticClass,
	"Input",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x008000ACu,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ULyraPlayerInput_Statics::Class_MetaDataParams), Z_Construct_UClass_ULyraPlayerInput_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ULyraPlayerInput()
{
	if (!Z_Registration_Info_UClass_ULyraPlayerInput.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ULyraPlayerInput.OuterSingleton, Z_Construct_UClass_ULyraPlayerInput_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ULyraPlayerInput.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ULyraPlayerInput);
// ********** End Class ULyraPlayerInput ***********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Input_LyraPlayerInput_h__Script_LyraGame_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ULyraPlayerInput, ULyraPlayerInput::StaticClass, TEXT("ULyraPlayerInput"), &Z_Registration_Info_UClass_ULyraPlayerInput, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ULyraPlayerInput), 550155694U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Input_LyraPlayerInput_h__Script_LyraGame_2325888189(TEXT("/Script/LyraGame"),
	Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Input_LyraPlayerInput_h__Script_LyraGame_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_2202936_Documents_GitHub_LyraMapGen_LyraStarterGame_Source_LyraGame_Input_LyraPlayerInput_h__Script_LyraGame_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
