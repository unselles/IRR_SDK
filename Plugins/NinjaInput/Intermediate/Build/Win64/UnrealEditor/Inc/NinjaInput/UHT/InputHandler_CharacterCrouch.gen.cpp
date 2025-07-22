// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NinjaInput/Public/InputHandlers/InputHandler_CharacterCrouch.h"
#include "EnhancedInput/Public/InputActionValue.h"
#include "Runtime/GameplayTags/Classes/GameplayTagContainer.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeInputHandler_CharacterCrouch() {}

// Begin Cross Module References
ENHANCEDINPUT_API UScriptStruct* Z_Construct_UScriptStruct_FInputActionValue();
GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTagContainer();
NINJAINPUT_API UClass* Z_Construct_UClass_UInputHandler_CharacterCrouch();
NINJAINPUT_API UClass* Z_Construct_UClass_UInputHandler_CharacterCrouch_NoRegister();
NINJAINPUT_API UClass* Z_Construct_UClass_UNinjaInputHandler();
NINJAINPUT_API UClass* Z_Construct_UClass_UNinjaInputManagerComponent_NoRegister();
UPackage* Z_Construct_UPackage__Script_NinjaInput();
// End Cross Module References

// Begin Class UInputHandler_CharacterCrouch Function CanCrouch
struct InputHandler_CharacterCrouch_eventCanCrouch_Parms
{
	UNinjaInputManagerComponent* Manager;
	FInputActionValue Value;
	bool ReturnValue;

	/** Constructor, initializes return property only **/
	InputHandler_CharacterCrouch_eventCanCrouch_Parms()
		: ReturnValue(false)
	{
	}
};
static FName NAME_UInputHandler_CharacterCrouch_CanCrouch = FName(TEXT("CanCrouch"));
bool UInputHandler_CharacterCrouch::CanCrouch(UNinjaInputManagerComponent* Manager, FInputActionValue const& Value) const
{
	InputHandler_CharacterCrouch_eventCanCrouch_Parms Parms;
	Parms.Manager=Manager;
	Parms.Value=Value;
	const_cast<UInputHandler_CharacterCrouch*>(this)->ProcessEvent(FindFunctionChecked(NAME_UInputHandler_CharacterCrouch_CanCrouch),&Parms);
	return !!Parms.ReturnValue;
}
struct Z_Construct_UFunction_UInputHandler_CharacterCrouch_CanCrouch_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Input Handler|Crouch" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Checks if the character is allowed to crouch.\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_CharacterCrouch.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Checks if the character is allowed to crouch." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Manager_MetaData[] = {
		{ "EditInline", "true" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Manager;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Value;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UInputHandler_CharacterCrouch_CanCrouch_Statics::NewProp_Manager = { "Manager", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_CharacterCrouch_eventCanCrouch_Parms, Manager), Z_Construct_UClass_UNinjaInputManagerComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Manager_MetaData), NewProp_Manager_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UInputHandler_CharacterCrouch_CanCrouch_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_CharacterCrouch_eventCanCrouch_Parms, Value), Z_Construct_UScriptStruct_FInputActionValue, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) }; // 494646648
void Z_Construct_UFunction_UInputHandler_CharacterCrouch_CanCrouch_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((InputHandler_CharacterCrouch_eventCanCrouch_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UInputHandler_CharacterCrouch_CanCrouch_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(InputHandler_CharacterCrouch_eventCanCrouch_Parms), &Z_Construct_UFunction_UInputHandler_CharacterCrouch_CanCrouch_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UInputHandler_CharacterCrouch_CanCrouch_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_CharacterCrouch_CanCrouch_Statics::NewProp_Manager,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_CharacterCrouch_CanCrouch_Statics::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_CharacterCrouch_CanCrouch_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_CharacterCrouch_CanCrouch_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UInputHandler_CharacterCrouch_CanCrouch_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UInputHandler_CharacterCrouch, nullptr, "CanCrouch", nullptr, nullptr, Z_Construct_UFunction_UInputHandler_CharacterCrouch_CanCrouch_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_CharacterCrouch_CanCrouch_Statics::PropPointers), sizeof(InputHandler_CharacterCrouch_eventCanCrouch_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x48420C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_CharacterCrouch_CanCrouch_Statics::Function_MetaDataParams), Z_Construct_UFunction_UInputHandler_CharacterCrouch_CanCrouch_Statics::Function_MetaDataParams) };
static_assert(sizeof(InputHandler_CharacterCrouch_eventCanCrouch_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UInputHandler_CharacterCrouch_CanCrouch()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UInputHandler_CharacterCrouch_CanCrouch_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UInputHandler_CharacterCrouch::execCanCrouch)
{
	P_GET_OBJECT(UNinjaInputManagerComponent,Z_Param_Manager);
	P_GET_STRUCT_REF(FInputActionValue,Z_Param_Out_Value);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->CanCrouch_Implementation(Z_Param_Manager,Z_Param_Out_Value);
	P_NATIVE_END;
}
// End Class UInputHandler_CharacterCrouch Function CanCrouch

// Begin Class UInputHandler_CharacterCrouch Function ShouldUncrouch
struct InputHandler_CharacterCrouch_eventShouldUncrouch_Parms
{
	UNinjaInputManagerComponent* Manager;
	FInputActionValue Value;
	bool ReturnValue;

	/** Constructor, initializes return property only **/
	InputHandler_CharacterCrouch_eventShouldUncrouch_Parms()
		: ReturnValue(false)
	{
	}
};
static FName NAME_UInputHandler_CharacterCrouch_ShouldUncrouch = FName(TEXT("ShouldUncrouch"));
bool UInputHandler_CharacterCrouch::ShouldUncrouch(UNinjaInputManagerComponent* Manager, FInputActionValue const& Value) const
{
	InputHandler_CharacterCrouch_eventShouldUncrouch_Parms Parms;
	Parms.Manager=Manager;
	Parms.Value=Value;
	const_cast<UInputHandler_CharacterCrouch*>(this)->ProcessEvent(FindFunctionChecked(NAME_UInputHandler_CharacterCrouch_ShouldUncrouch),&Parms);
	return !!Parms.ReturnValue;
}
struct Z_Construct_UFunction_UInputHandler_CharacterCrouch_ShouldUncrouch_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Input Handler|Crouch" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Evaluates input conditions to determine if the character should uncrouch.\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_CharacterCrouch.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Evaluates input conditions to determine if the character should uncrouch." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Manager_MetaData[] = {
		{ "EditInline", "true" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Manager;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Value;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UInputHandler_CharacterCrouch_ShouldUncrouch_Statics::NewProp_Manager = { "Manager", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_CharacterCrouch_eventShouldUncrouch_Parms, Manager), Z_Construct_UClass_UNinjaInputManagerComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Manager_MetaData), NewProp_Manager_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UInputHandler_CharacterCrouch_ShouldUncrouch_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_CharacterCrouch_eventShouldUncrouch_Parms, Value), Z_Construct_UScriptStruct_FInputActionValue, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) }; // 494646648
void Z_Construct_UFunction_UInputHandler_CharacterCrouch_ShouldUncrouch_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((InputHandler_CharacterCrouch_eventShouldUncrouch_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UInputHandler_CharacterCrouch_ShouldUncrouch_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(InputHandler_CharacterCrouch_eventShouldUncrouch_Parms), &Z_Construct_UFunction_UInputHandler_CharacterCrouch_ShouldUncrouch_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UInputHandler_CharacterCrouch_ShouldUncrouch_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_CharacterCrouch_ShouldUncrouch_Statics::NewProp_Manager,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_CharacterCrouch_ShouldUncrouch_Statics::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_CharacterCrouch_ShouldUncrouch_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_CharacterCrouch_ShouldUncrouch_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UInputHandler_CharacterCrouch_ShouldUncrouch_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UInputHandler_CharacterCrouch, nullptr, "ShouldUncrouch", nullptr, nullptr, Z_Construct_UFunction_UInputHandler_CharacterCrouch_ShouldUncrouch_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_CharacterCrouch_ShouldUncrouch_Statics::PropPointers), sizeof(InputHandler_CharacterCrouch_eventShouldUncrouch_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x48420C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_CharacterCrouch_ShouldUncrouch_Statics::Function_MetaDataParams), Z_Construct_UFunction_UInputHandler_CharacterCrouch_ShouldUncrouch_Statics::Function_MetaDataParams) };
static_assert(sizeof(InputHandler_CharacterCrouch_eventShouldUncrouch_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UInputHandler_CharacterCrouch_ShouldUncrouch()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UInputHandler_CharacterCrouch_ShouldUncrouch_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UInputHandler_CharacterCrouch::execShouldUncrouch)
{
	P_GET_OBJECT(UNinjaInputManagerComponent,Z_Param_Manager);
	P_GET_STRUCT_REF(FInputActionValue,Z_Param_Out_Value);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->ShouldUncrouch_Implementation(Z_Param_Manager,Z_Param_Out_Value);
	P_NATIVE_END;
}
// End Class UInputHandler_CharacterCrouch Function ShouldUncrouch

// Begin Class UInputHandler_CharacterCrouch
void UInputHandler_CharacterCrouch::StaticRegisterNativesUInputHandler_CharacterCrouch()
{
	UClass* Class = UInputHandler_CharacterCrouch::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "CanCrouch", &UInputHandler_CharacterCrouch::execCanCrouch },
		{ "ShouldUncrouch", &UInputHandler_CharacterCrouch::execShouldUncrouch },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UInputHandler_CharacterCrouch);
UClass* Z_Construct_UClass_UInputHandler_CharacterCrouch_NoRegister()
{
	return UInputHandler_CharacterCrouch::StaticClass();
}
struct Z_Construct_UClass_UInputHandler_CharacterCrouch_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * Replicates the original Crouch setup for Character owners.\n *\n * Avoid mixing default Character actions, such as this one, when you are using the Gameplay\n * Ability System and try to consolidate every ability to be triggered by GAS.\n */" },
#endif
		{ "DisplayName", "Character: Crouch" },
		{ "IncludePath", "InputHandlers/InputHandler_CharacterCrouch.h" },
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_CharacterCrouch.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Replicates the original Crouch setup for Character owners.\n\nAvoid mixing default Character actions, such as this one, when you are using the Gameplay\nAbility System and try to consolidate every ability to be triggered by GAS." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bToggle_MetaData[] = {
		{ "Category", "Character Crouch" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Defines if the crouching is toggled or momentary. */" },
#endif
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_CharacterCrouch.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Defines if the crouching is toggled or momentary." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BlockCrouchTags_MetaData[] = {
		{ "Category", "Character Crouch" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Gameplay tags that, if present, will block the ability of crouching/un-crouching. */" },
#endif
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_CharacterCrouch.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Gameplay tags that, if present, will block the ability of crouching/un-crouching." },
#endif
	};
#endif // WITH_METADATA
	static void NewProp_bToggle_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bToggle;
	static const UECodeGen_Private::FStructPropertyParams NewProp_BlockCrouchTags;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UInputHandler_CharacterCrouch_CanCrouch, "CanCrouch" }, // 318702623
		{ &Z_Construct_UFunction_UInputHandler_CharacterCrouch_ShouldUncrouch, "ShouldUncrouch" }, // 459123446
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UInputHandler_CharacterCrouch>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
void Z_Construct_UClass_UInputHandler_CharacterCrouch_Statics::NewProp_bToggle_SetBit(void* Obj)
{
	((UInputHandler_CharacterCrouch*)Obj)->bToggle = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UInputHandler_CharacterCrouch_Statics::NewProp_bToggle = { "bToggle", nullptr, (EPropertyFlags)0x0020080000010015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UInputHandler_CharacterCrouch), &Z_Construct_UClass_UInputHandler_CharacterCrouch_Statics::NewProp_bToggle_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bToggle_MetaData), NewProp_bToggle_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UInputHandler_CharacterCrouch_Statics::NewProp_BlockCrouchTags = { "BlockCrouchTags", nullptr, (EPropertyFlags)0x0020080000010015, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UInputHandler_CharacterCrouch, BlockCrouchTags), Z_Construct_UScriptStruct_FGameplayTagContainer, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BlockCrouchTags_MetaData), NewProp_BlockCrouchTags_MetaData) }; // 3352185621
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UInputHandler_CharacterCrouch_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UInputHandler_CharacterCrouch_Statics::NewProp_bToggle,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UInputHandler_CharacterCrouch_Statics::NewProp_BlockCrouchTags,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UInputHandler_CharacterCrouch_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UInputHandler_CharacterCrouch_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UNinjaInputHandler,
	(UObject* (*)())Z_Construct_UPackage__Script_NinjaInput,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UInputHandler_CharacterCrouch_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UInputHandler_CharacterCrouch_Statics::ClassParams = {
	&UInputHandler_CharacterCrouch::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UInputHandler_CharacterCrouch_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UInputHandler_CharacterCrouch_Statics::PropPointers),
	0,
	0x003010A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UInputHandler_CharacterCrouch_Statics::Class_MetaDataParams), Z_Construct_UClass_UInputHandler_CharacterCrouch_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UInputHandler_CharacterCrouch()
{
	if (!Z_Registration_Info_UClass_UInputHandler_CharacterCrouch.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UInputHandler_CharacterCrouch.OuterSingleton, Z_Construct_UClass_UInputHandler_CharacterCrouch_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UInputHandler_CharacterCrouch.OuterSingleton;
}
template<> NINJAINPUT_API UClass* StaticClass<UInputHandler_CharacterCrouch>()
{
	return UInputHandler_CharacterCrouch::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UInputHandler_CharacterCrouch);
UInputHandler_CharacterCrouch::~UInputHandler_CharacterCrouch() {}
// End Class UInputHandler_CharacterCrouch

// Begin Registration
struct Z_CompiledInDeferFile_FID_SDK_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_CharacterCrouch_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UInputHandler_CharacterCrouch, UInputHandler_CharacterCrouch::StaticClass, TEXT("UInputHandler_CharacterCrouch"), &Z_Registration_Info_UClass_UInputHandler_CharacterCrouch, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UInputHandler_CharacterCrouch), 3615749702U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_SDK_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_CharacterCrouch_h_2233006583(TEXT("/Script/NinjaInput"),
	Z_CompiledInDeferFile_FID_SDK_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_CharacterCrouch_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_SDK_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_CharacterCrouch_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
