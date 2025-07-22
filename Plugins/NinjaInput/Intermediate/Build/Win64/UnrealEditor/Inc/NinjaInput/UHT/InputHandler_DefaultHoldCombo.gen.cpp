// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NinjaInput/Public/InputHandlers/InputHandler_DefaultHoldCombo.h"
#include "EnhancedInput/Public/InputActionValue.h"
#include "Runtime/GameplayTags/Classes/GameplayTagContainer.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeInputHandler_DefaultHoldCombo() {}

// Begin Cross Module References
ENHANCEDINPUT_API UClass* Z_Construct_UClass_UInputAction_NoRegister();
ENHANCEDINPUT_API UScriptStruct* Z_Construct_UScriptStruct_FInputActionValue();
GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTag();
NINJAINPUT_API UClass* Z_Construct_UClass_UInputHandler_DefaultHoldCombo();
NINJAINPUT_API UClass* Z_Construct_UClass_UInputHandler_DefaultHoldCombo_NoRegister();
NINJAINPUT_API UClass* Z_Construct_UClass_UNinjaInputHandler();
NINJAINPUT_API UClass* Z_Construct_UClass_UNinjaInputManagerComponent_NoRegister();
NINJAINPUT_API UEnum* Z_Construct_UEnum_NinjaInput_EDefaultHoldComboActivationRole();
NINJAINPUT_API UEnum* Z_Construct_UEnum_NinjaInput_EDefaultHoldComboActivationType();
NINJAINPUT_API UScriptStruct* Z_Construct_UScriptStruct_FDefaultHoldComboState();
UPackage* Z_Construct_UPackage__Script_NinjaInput();
// End Cross Module References

// Begin Enum EDefaultHoldComboActivationRole
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EDefaultHoldComboActivationRole;
static UEnum* EDefaultHoldComboActivationRole_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EDefaultHoldComboActivationRole.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EDefaultHoldComboActivationRole.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_NinjaInput_EDefaultHoldComboActivationRole, (UObject*)Z_Construct_UPackage__Script_NinjaInput(), TEXT("EDefaultHoldComboActivationRole"));
	}
	return Z_Registration_Info_UEnum_EDefaultHoldComboActivationRole.OuterSingleton;
}
template<> NINJAINPUT_API UEnum* StaticEnum<EDefaultHoldComboActivationRole>()
{
	return EDefaultHoldComboActivationRole_StaticEnum();
}
struct Z_Construct_UEnum_NinjaInput_EDefaultHoldComboActivationRole_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Combo.Name", "EDefaultHoldComboActivationRole::Combo" },
		{ "ComboDefault.Name", "EDefaultHoldComboActivationRole::ComboDefault" },
		{ "ComboHold.Name", "EDefaultHoldComboActivationRole::ComboHold" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * Determines the activation role in the context of the combo. \n */" },
#endif
		{ "Default.Name", "EDefaultHoldComboActivationRole::Default" },
		{ "Hold.Name", "EDefaultHoldComboActivationRole::Hold" },
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
		{ "Started.Name", "EDefaultHoldComboActivationRole::Started" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Determines the activation role in the context of the combo." },
#endif
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EDefaultHoldComboActivationRole::Started", (int64)EDefaultHoldComboActivationRole::Started },
		{ "EDefaultHoldComboActivationRole::Default", (int64)EDefaultHoldComboActivationRole::Default },
		{ "EDefaultHoldComboActivationRole::Hold", (int64)EDefaultHoldComboActivationRole::Hold },
		{ "EDefaultHoldComboActivationRole::Combo", (int64)EDefaultHoldComboActivationRole::Combo },
		{ "EDefaultHoldComboActivationRole::ComboDefault", (int64)EDefaultHoldComboActivationRole::ComboDefault },
		{ "EDefaultHoldComboActivationRole::ComboHold", (int64)EDefaultHoldComboActivationRole::ComboHold },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
};
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_NinjaInput_EDefaultHoldComboActivationRole_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_NinjaInput,
	nullptr,
	"EDefaultHoldComboActivationRole",
	"EDefaultHoldComboActivationRole",
	Z_Construct_UEnum_NinjaInput_EDefaultHoldComboActivationRole_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_NinjaInput_EDefaultHoldComboActivationRole_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_NinjaInput_EDefaultHoldComboActivationRole_Statics::Enum_MetaDataParams), Z_Construct_UEnum_NinjaInput_EDefaultHoldComboActivationRole_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_NinjaInput_EDefaultHoldComboActivationRole()
{
	if (!Z_Registration_Info_UEnum_EDefaultHoldComboActivationRole.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EDefaultHoldComboActivationRole.InnerSingleton, Z_Construct_UEnum_NinjaInput_EDefaultHoldComboActivationRole_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EDefaultHoldComboActivationRole.InnerSingleton;
}
// End Enum EDefaultHoldComboActivationRole

// Begin Enum EDefaultHoldComboActivationType
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EDefaultHoldComboActivationType;
static UEnum* EDefaultHoldComboActivationType_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EDefaultHoldComboActivationType.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EDefaultHoldComboActivationType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_NinjaInput_EDefaultHoldComboActivationType, (UObject*)Z_Construct_UPackage__Script_NinjaInput(), TEXT("EDefaultHoldComboActivationType"));
	}
	return Z_Registration_Info_UEnum_EDefaultHoldComboActivationType.OuterSingleton;
}
template<> NINJAINPUT_API UEnum* StaticEnum<EDefaultHoldComboActivationType>()
{
	return EDefaultHoldComboActivationType_StaticEnum();
}
struct Z_Construct_UEnum_NinjaInput_EDefaultHoldComboActivationType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * Determines how this activation should happen in the context of the combo.\n */" },
#endif
		{ "GameplayEvent.Name", "EDefaultHoldComboActivationType::GameplayEvent" },
		{ "GameplayTag.Name", "EDefaultHoldComboActivationType::GameplayTag" },
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Determines how this activation should happen in the context of the combo." },
#endif
		{ "Undefined.Hidden", "" },
		{ "Undefined.Name", "EDefaultHoldComboActivationType::Undefined" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EDefaultHoldComboActivationType::Undefined", (int64)EDefaultHoldComboActivationType::Undefined },
		{ "EDefaultHoldComboActivationType::GameplayEvent", (int64)EDefaultHoldComboActivationType::GameplayEvent },
		{ "EDefaultHoldComboActivationType::GameplayTag", (int64)EDefaultHoldComboActivationType::GameplayTag },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
};
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_NinjaInput_EDefaultHoldComboActivationType_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_NinjaInput,
	nullptr,
	"EDefaultHoldComboActivationType",
	"EDefaultHoldComboActivationType",
	Z_Construct_UEnum_NinjaInput_EDefaultHoldComboActivationType_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_NinjaInput_EDefaultHoldComboActivationType_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_NinjaInput_EDefaultHoldComboActivationType_Statics::Enum_MetaDataParams), Z_Construct_UEnum_NinjaInput_EDefaultHoldComboActivationType_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_NinjaInput_EDefaultHoldComboActivationType()
{
	if (!Z_Registration_Info_UEnum_EDefaultHoldComboActivationType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EDefaultHoldComboActivationType.InnerSingleton, Z_Construct_UEnum_NinjaInput_EDefaultHoldComboActivationType_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EDefaultHoldComboActivationType.InnerSingleton;
}
// End Enum EDefaultHoldComboActivationType

// Begin ScriptStruct FDefaultHoldComboState
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_DefaultHoldComboState;
class UScriptStruct* FDefaultHoldComboState::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_DefaultHoldComboState.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_DefaultHoldComboState.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FDefaultHoldComboState, (UObject*)Z_Construct_UPackage__Script_NinjaInput(), TEXT("DefaultHoldComboState"));
	}
	return Z_Registration_Info_UScriptStruct_DefaultHoldComboState.OuterSingleton;
}
template<> NINJAINPUT_API UScriptStruct* StaticStruct<FDefaultHoldComboState>()
{
	return FDefaultHoldComboState::StaticStruct();
}
struct Z_Construct_UScriptStruct_FDefaultHoldComboState_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * A context struct that can be used across the handler.\n * Meant to be provided by the \"BuildContext\" function.\n */" },
#endif
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "A context struct that can be used across the handler.\nMeant to be provided by the \"BuildContext\" function." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsFirstComboAttack_MetaData[] = {
		{ "Category", "Default Hold Combo State" },
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsInComboWindow_MetaData[] = {
		{ "Category", "Default Hold Combo State" },
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsDefaultAbilityActive_MetaData[] = {
		{ "Category", "Default Hold Combo State" },
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsHoldThresholdPassed_MetaData[] = {
		{ "Category", "Default Hold Combo State" },
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TimeHeld_MetaData[] = {
		{ "Category", "Default Hold Combo State" },
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
	};
#endif // WITH_METADATA
	static void NewProp_bIsFirstComboAttack_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsFirstComboAttack;
	static void NewProp_bIsInComboWindow_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsInComboWindow;
	static void NewProp_bIsDefaultAbilityActive_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsDefaultAbilityActive;
	static void NewProp_bIsHoldThresholdPassed_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsHoldThresholdPassed;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_TimeHeld;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FDefaultHoldComboState>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
void Z_Construct_UScriptStruct_FDefaultHoldComboState_Statics::NewProp_bIsFirstComboAttack_SetBit(void* Obj)
{
	((FDefaultHoldComboState*)Obj)->bIsFirstComboAttack = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FDefaultHoldComboState_Statics::NewProp_bIsFirstComboAttack = { "bIsFirstComboAttack", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FDefaultHoldComboState), &Z_Construct_UScriptStruct_FDefaultHoldComboState_Statics::NewProp_bIsFirstComboAttack_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsFirstComboAttack_MetaData), NewProp_bIsFirstComboAttack_MetaData) };
void Z_Construct_UScriptStruct_FDefaultHoldComboState_Statics::NewProp_bIsInComboWindow_SetBit(void* Obj)
{
	((FDefaultHoldComboState*)Obj)->bIsInComboWindow = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FDefaultHoldComboState_Statics::NewProp_bIsInComboWindow = { "bIsInComboWindow", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FDefaultHoldComboState), &Z_Construct_UScriptStruct_FDefaultHoldComboState_Statics::NewProp_bIsInComboWindow_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsInComboWindow_MetaData), NewProp_bIsInComboWindow_MetaData) };
void Z_Construct_UScriptStruct_FDefaultHoldComboState_Statics::NewProp_bIsDefaultAbilityActive_SetBit(void* Obj)
{
	((FDefaultHoldComboState*)Obj)->bIsDefaultAbilityActive = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FDefaultHoldComboState_Statics::NewProp_bIsDefaultAbilityActive = { "bIsDefaultAbilityActive", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FDefaultHoldComboState), &Z_Construct_UScriptStruct_FDefaultHoldComboState_Statics::NewProp_bIsDefaultAbilityActive_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsDefaultAbilityActive_MetaData), NewProp_bIsDefaultAbilityActive_MetaData) };
void Z_Construct_UScriptStruct_FDefaultHoldComboState_Statics::NewProp_bIsHoldThresholdPassed_SetBit(void* Obj)
{
	((FDefaultHoldComboState*)Obj)->bIsHoldThresholdPassed = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FDefaultHoldComboState_Statics::NewProp_bIsHoldThresholdPassed = { "bIsHoldThresholdPassed", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FDefaultHoldComboState), &Z_Construct_UScriptStruct_FDefaultHoldComboState_Statics::NewProp_bIsHoldThresholdPassed_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsHoldThresholdPassed_MetaData), NewProp_bIsHoldThresholdPassed_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FDefaultHoldComboState_Statics::NewProp_TimeHeld = { "TimeHeld", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FDefaultHoldComboState, TimeHeld), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TimeHeld_MetaData), NewProp_TimeHeld_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FDefaultHoldComboState_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDefaultHoldComboState_Statics::NewProp_bIsFirstComboAttack,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDefaultHoldComboState_Statics::NewProp_bIsInComboWindow,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDefaultHoldComboState_Statics::NewProp_bIsDefaultAbilityActive,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDefaultHoldComboState_Statics::NewProp_bIsHoldThresholdPassed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDefaultHoldComboState_Statics::NewProp_TimeHeld,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FDefaultHoldComboState_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FDefaultHoldComboState_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_NinjaInput,
	nullptr,
	&NewStructOps,
	"DefaultHoldComboState",
	Z_Construct_UScriptStruct_FDefaultHoldComboState_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FDefaultHoldComboState_Statics::PropPointers),
	sizeof(FDefaultHoldComboState),
	alignof(FDefaultHoldComboState),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FDefaultHoldComboState_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FDefaultHoldComboState_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FDefaultHoldComboState()
{
	if (!Z_Registration_Info_UScriptStruct_DefaultHoldComboState.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_DefaultHoldComboState.InnerSingleton, Z_Construct_UScriptStruct_FDefaultHoldComboState_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_DefaultHoldComboState.InnerSingleton;
}
// End ScriptStruct FDefaultHoldComboState

// Begin Class UInputHandler_DefaultHoldCombo Function BuildDefaultHoldComboState
struct Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_BuildDefaultHoldComboState_Statics
{
	struct InputHandler_DefaultHoldCombo_eventBuildDefaultHoldComboState_Parms
	{
		const UNinjaInputManagerComponent* Manager;
		float ElapsedTime;
		const UInputAction* InputAction;
		const UInputHandler_DefaultHoldCombo* Handler;
		FDefaultHoldComboState ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Ninja Input|Handlers|Default, Hold, Combo" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Determines the current state, based on the provided information.\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Determines the current state, based on the provided information." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Manager_MetaData[] = {
		{ "EditInline", "true" },
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InputAction_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Handler_MetaData[] = {
		{ "EditInline", "true" },
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Manager;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ElapsedTime;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InputAction;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Handler;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_BuildDefaultHoldComboState_Statics::NewProp_Manager = { "Manager", nullptr, (EPropertyFlags)0x0010000000080082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventBuildDefaultHoldComboState_Parms, Manager), Z_Construct_UClass_UNinjaInputManagerComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Manager_MetaData), NewProp_Manager_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_BuildDefaultHoldComboState_Statics::NewProp_ElapsedTime = { "ElapsedTime", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventBuildDefaultHoldComboState_Parms, ElapsedTime), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_BuildDefaultHoldComboState_Statics::NewProp_InputAction = { "InputAction", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventBuildDefaultHoldComboState_Parms, InputAction), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InputAction_MetaData), NewProp_InputAction_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_BuildDefaultHoldComboState_Statics::NewProp_Handler = { "Handler", nullptr, (EPropertyFlags)0x0010000000080082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventBuildDefaultHoldComboState_Parms, Handler), Z_Construct_UClass_UInputHandler_DefaultHoldCombo_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Handler_MetaData), NewProp_Handler_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_BuildDefaultHoldComboState_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventBuildDefaultHoldComboState_Parms, ReturnValue), Z_Construct_UScriptStruct_FDefaultHoldComboState, METADATA_PARAMS(0, nullptr) }; // 787310278
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_BuildDefaultHoldComboState_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_BuildDefaultHoldComboState_Statics::NewProp_Manager,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_BuildDefaultHoldComboState_Statics::NewProp_ElapsedTime,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_BuildDefaultHoldComboState_Statics::NewProp_InputAction,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_BuildDefaultHoldComboState_Statics::NewProp_Handler,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_BuildDefaultHoldComboState_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_BuildDefaultHoldComboState_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_BuildDefaultHoldComboState_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UInputHandler_DefaultHoldCombo, nullptr, "BuildDefaultHoldComboState", nullptr, nullptr, Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_BuildDefaultHoldComboState_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_BuildDefaultHoldComboState_Statics::PropPointers), sizeof(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_BuildDefaultHoldComboState_Statics::InputHandler_DefaultHoldCombo_eventBuildDefaultHoldComboState_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_BuildDefaultHoldComboState_Statics::Function_MetaDataParams), Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_BuildDefaultHoldComboState_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_BuildDefaultHoldComboState_Statics::InputHandler_DefaultHoldCombo_eventBuildDefaultHoldComboState_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_BuildDefaultHoldComboState()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_BuildDefaultHoldComboState_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UInputHandler_DefaultHoldCombo::execBuildDefaultHoldComboState)
{
	P_GET_OBJECT(UNinjaInputManagerComponent,Z_Param_Manager);
	P_GET_PROPERTY(FFloatProperty,Z_Param_ElapsedTime);
	P_GET_OBJECT(UInputAction,Z_Param_InputAction);
	P_GET_OBJECT(UInputHandler_DefaultHoldCombo,Z_Param_Handler);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FDefaultHoldComboState*)Z_Param__Result=UInputHandler_DefaultHoldCombo::BuildDefaultHoldComboState(Z_Param_Manager,Z_Param_ElapsedTime,Z_Param_InputAction,Z_Param_Handler);
	P_NATIVE_END;
}
// End Class UInputHandler_DefaultHoldCombo Function BuildDefaultHoldComboState

// Begin Class UInputHandler_DefaultHoldCombo Function EvaluateAndActivateAbility
struct Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_EvaluateAndActivateAbility_Statics
{
	struct InputHandler_DefaultHoldCombo_eventEvaluateAndActivateAbility_Parms
	{
		EDefaultHoldComboActivationRole Role;
		UNinjaInputManagerComponent* Manager;
		FInputActionValue Value;
		const UInputAction* InputAction;
		FDefaultHoldComboState State;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Ninja Input|Handlers|Default, Hold, Combo" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Evaluates the context and attempts to activate the ability for the role.\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Evaluates the context and attempts to activate the ability for the role." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Manager_MetaData[] = {
		{ "EditInline", "true" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InputAction_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_State_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FBytePropertyParams NewProp_Role_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Role;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Manager;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Value;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InputAction;
	static const UECodeGen_Private::FStructPropertyParams NewProp_State;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_EvaluateAndActivateAbility_Statics::NewProp_Role_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_EvaluateAndActivateAbility_Statics::NewProp_Role = { "Role", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventEvaluateAndActivateAbility_Parms, Role), Z_Construct_UEnum_NinjaInput_EDefaultHoldComboActivationRole, METADATA_PARAMS(0, nullptr) }; // 3620820296
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_EvaluateAndActivateAbility_Statics::NewProp_Manager = { "Manager", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventEvaluateAndActivateAbility_Parms, Manager), Z_Construct_UClass_UNinjaInputManagerComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Manager_MetaData), NewProp_Manager_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_EvaluateAndActivateAbility_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventEvaluateAndActivateAbility_Parms, Value), Z_Construct_UScriptStruct_FInputActionValue, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) }; // 494646648
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_EvaluateAndActivateAbility_Statics::NewProp_InputAction = { "InputAction", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventEvaluateAndActivateAbility_Parms, InputAction), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InputAction_MetaData), NewProp_InputAction_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_EvaluateAndActivateAbility_Statics::NewProp_State = { "State", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventEvaluateAndActivateAbility_Parms, State), Z_Construct_UScriptStruct_FDefaultHoldComboState, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_State_MetaData), NewProp_State_MetaData) }; // 787310278
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_EvaluateAndActivateAbility_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_EvaluateAndActivateAbility_Statics::NewProp_Role_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_EvaluateAndActivateAbility_Statics::NewProp_Role,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_EvaluateAndActivateAbility_Statics::NewProp_Manager,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_EvaluateAndActivateAbility_Statics::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_EvaluateAndActivateAbility_Statics::NewProp_InputAction,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_EvaluateAndActivateAbility_Statics::NewProp_State,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_EvaluateAndActivateAbility_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_EvaluateAndActivateAbility_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UInputHandler_DefaultHoldCombo, nullptr, "EvaluateAndActivateAbility", nullptr, nullptr, Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_EvaluateAndActivateAbility_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_EvaluateAndActivateAbility_Statics::PropPointers), sizeof(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_EvaluateAndActivateAbility_Statics::InputHandler_DefaultHoldCombo_eventEvaluateAndActivateAbility_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x44480401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_EvaluateAndActivateAbility_Statics::Function_MetaDataParams), Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_EvaluateAndActivateAbility_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_EvaluateAndActivateAbility_Statics::InputHandler_DefaultHoldCombo_eventEvaluateAndActivateAbility_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_EvaluateAndActivateAbility()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_EvaluateAndActivateAbility_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UInputHandler_DefaultHoldCombo::execEvaluateAndActivateAbility)
{
	P_GET_ENUM(EDefaultHoldComboActivationRole,Z_Param_Role);
	P_GET_OBJECT(UNinjaInputManagerComponent,Z_Param_Manager);
	P_GET_STRUCT_REF(FInputActionValue,Z_Param_Out_Value);
	P_GET_OBJECT(UInputAction,Z_Param_InputAction);
	P_GET_STRUCT_REF(FDefaultHoldComboState,Z_Param_Out_State);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->EvaluateAndActivateAbility(EDefaultHoldComboActivationRole(Z_Param_Role),Z_Param_Manager,Z_Param_Out_Value,Z_Param_InputAction,Z_Param_Out_State);
	P_NATIVE_END;
}
// End Class UInputHandler_DefaultHoldCombo Function EvaluateAndActivateAbility

// Begin Class UInputHandler_DefaultHoldCombo Function GetActivationTypeForRole
struct Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetActivationTypeForRole_Statics
{
	struct InputHandler_DefaultHoldCombo_eventGetActivationTypeForRole_Parms
	{
		EDefaultHoldComboActivationRole Role;
		const UNinjaInputManagerComponent* Manager;
		FInputActionValue Value;
		const UInputAction* InputAction;
		EDefaultHoldComboActivationType ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Ninja Input|Handlers|Default, Hold, Combo" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Provides the activation type for a given role.\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Provides the activation type for a given role." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Manager_MetaData[] = {
		{ "EditInline", "true" },
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InputAction_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FBytePropertyParams NewProp_Role_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Role;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Manager;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Value;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InputAction;
	static const UECodeGen_Private::FBytePropertyParams NewProp_ReturnValue_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetActivationTypeForRole_Statics::NewProp_Role_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetActivationTypeForRole_Statics::NewProp_Role = { "Role", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventGetActivationTypeForRole_Parms, Role), Z_Construct_UEnum_NinjaInput_EDefaultHoldComboActivationRole, METADATA_PARAMS(0, nullptr) }; // 3620820296
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetActivationTypeForRole_Statics::NewProp_Manager = { "Manager", nullptr, (EPropertyFlags)0x0010000000080082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventGetActivationTypeForRole_Parms, Manager), Z_Construct_UClass_UNinjaInputManagerComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Manager_MetaData), NewProp_Manager_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetActivationTypeForRole_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventGetActivationTypeForRole_Parms, Value), Z_Construct_UScriptStruct_FInputActionValue, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) }; // 494646648
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetActivationTypeForRole_Statics::NewProp_InputAction = { "InputAction", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventGetActivationTypeForRole_Parms, InputAction), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InputAction_MetaData), NewProp_InputAction_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetActivationTypeForRole_Statics::NewProp_ReturnValue_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetActivationTypeForRole_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventGetActivationTypeForRole_Parms, ReturnValue), Z_Construct_UEnum_NinjaInput_EDefaultHoldComboActivationType, METADATA_PARAMS(0, nullptr) }; // 189292515
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetActivationTypeForRole_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetActivationTypeForRole_Statics::NewProp_Role_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetActivationTypeForRole_Statics::NewProp_Role,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetActivationTypeForRole_Statics::NewProp_Manager,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetActivationTypeForRole_Statics::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetActivationTypeForRole_Statics::NewProp_InputAction,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetActivationTypeForRole_Statics::NewProp_ReturnValue_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetActivationTypeForRole_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetActivationTypeForRole_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetActivationTypeForRole_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UInputHandler_DefaultHoldCombo, nullptr, "GetActivationTypeForRole", nullptr, nullptr, Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetActivationTypeForRole_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetActivationTypeForRole_Statics::PropPointers), sizeof(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetActivationTypeForRole_Statics::InputHandler_DefaultHoldCombo_eventGetActivationTypeForRole_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54480401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetActivationTypeForRole_Statics::Function_MetaDataParams), Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetActivationTypeForRole_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetActivationTypeForRole_Statics::InputHandler_DefaultHoldCombo_eventGetActivationTypeForRole_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetActivationTypeForRole()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetActivationTypeForRole_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UInputHandler_DefaultHoldCombo::execGetActivationTypeForRole)
{
	P_GET_ENUM(EDefaultHoldComboActivationRole,Z_Param_Role);
	P_GET_OBJECT(UNinjaInputManagerComponent,Z_Param_Manager);
	P_GET_STRUCT_REF(FInputActionValue,Z_Param_Out_Value);
	P_GET_OBJECT(UInputAction,Z_Param_InputAction);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(EDefaultHoldComboActivationType*)Z_Param__Result=P_THIS->GetActivationTypeForRole(EDefaultHoldComboActivationRole(Z_Param_Role),Z_Param_Manager,Z_Param_Out_Value,Z_Param_InputAction);
	P_NATIVE_END;
}
// End Class UInputHandler_DefaultHoldCombo Function GetActivationTypeForRole

// Begin Class UInputHandler_DefaultHoldCombo Function GetComboActivationType
struct InputHandler_DefaultHoldCombo_eventGetComboActivationType_Parms
{
	const UNinjaInputManagerComponent* Manager;
	FInputActionValue Value;
	const UInputAction* InputAction;
	EDefaultHoldComboActivationType ReturnValue;

	/** Constructor, initializes return property only **/
	InputHandler_DefaultHoldCombo_eventGetComboActivationType_Parms()
		: ReturnValue((EDefaultHoldComboActivationType)0)
	{
	}
};
static FName NAME_UInputHandler_DefaultHoldCombo_GetComboActivationType = FName(TEXT("GetComboActivationType"));
EDefaultHoldComboActivationType UInputHandler_DefaultHoldCombo::GetComboActivationType(const UNinjaInputManagerComponent* Manager, FInputActionValue const& Value, const UInputAction* InputAction) const
{
	InputHandler_DefaultHoldCombo_eventGetComboActivationType_Parms Parms;
	Parms.Manager=Manager;
	Parms.Value=Value;
	Parms.InputAction=InputAction;
	const_cast<UInputHandler_DefaultHoldCombo*>(this)->ProcessEvent(FindFunctionChecked(NAME_UInputHandler_DefaultHoldCombo_GetComboActivationType),&Parms);
	return Parms.ReturnValue;
}
struct Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboActivationType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Default, Hold, Combo" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Provides the activation type for the Combo ability.\n\x09 * \n\x09 * Can provide the default property value, or something else, based on the incoming values\n\x09 * that were received by the function, such as a different Input Action, Value or something\n\x09 * else entirely in the owner.\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Provides the activation type for the Combo ability.\n\nCan provide the default property value, or something else, based on the incoming values\nthat were received by the function, such as a different Input Action, Value or something\nelse entirely in the owner." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Manager_MetaData[] = {
		{ "EditInline", "true" },
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InputAction_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Manager;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Value;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InputAction;
	static const UECodeGen_Private::FBytePropertyParams NewProp_ReturnValue_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboActivationType_Statics::NewProp_Manager = { "Manager", nullptr, (EPropertyFlags)0x0010000000080082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventGetComboActivationType_Parms, Manager), Z_Construct_UClass_UNinjaInputManagerComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Manager_MetaData), NewProp_Manager_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboActivationType_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventGetComboActivationType_Parms, Value), Z_Construct_UScriptStruct_FInputActionValue, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) }; // 494646648
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboActivationType_Statics::NewProp_InputAction = { "InputAction", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventGetComboActivationType_Parms, InputAction), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InputAction_MetaData), NewProp_InputAction_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboActivationType_Statics::NewProp_ReturnValue_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboActivationType_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventGetComboActivationType_Parms, ReturnValue), Z_Construct_UEnum_NinjaInput_EDefaultHoldComboActivationType, METADATA_PARAMS(0, nullptr) }; // 189292515
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboActivationType_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboActivationType_Statics::NewProp_Manager,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboActivationType_Statics::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboActivationType_Statics::NewProp_InputAction,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboActivationType_Statics::NewProp_ReturnValue_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboActivationType_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboActivationType_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboActivationType_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UInputHandler_DefaultHoldCombo, nullptr, "GetComboActivationType", nullptr, nullptr, Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboActivationType_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboActivationType_Statics::PropPointers), sizeof(InputHandler_DefaultHoldCombo_eventGetComboActivationType_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x48480C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboActivationType_Statics::Function_MetaDataParams), Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboActivationType_Statics::Function_MetaDataParams) };
static_assert(sizeof(InputHandler_DefaultHoldCombo_eventGetComboActivationType_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboActivationType()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboActivationType_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UInputHandler_DefaultHoldCombo::execGetComboActivationType)
{
	P_GET_OBJECT(UNinjaInputManagerComponent,Z_Param_Manager);
	P_GET_STRUCT_REF(FInputActionValue,Z_Param_Out_Value);
	P_GET_OBJECT(UInputAction,Z_Param_InputAction);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(EDefaultHoldComboActivationType*)Z_Param__Result=P_THIS->GetComboActivationType_Implementation(Z_Param_Manager,Z_Param_Out_Value,Z_Param_InputAction);
	P_NATIVE_END;
}
// End Class UInputHandler_DefaultHoldCombo Function GetComboActivationType

// Begin Class UInputHandler_DefaultHoldCombo Function GetComboDefaultActivationType
struct InputHandler_DefaultHoldCombo_eventGetComboDefaultActivationType_Parms
{
	const UNinjaInputManagerComponent* Manager;
	FInputActionValue Value;
	const UInputAction* InputAction;
	EDefaultHoldComboActivationType ReturnValue;

	/** Constructor, initializes return property only **/
	InputHandler_DefaultHoldCombo_eventGetComboDefaultActivationType_Parms()
		: ReturnValue((EDefaultHoldComboActivationType)0)
	{
	}
};
static FName NAME_UInputHandler_DefaultHoldCombo_GetComboDefaultActivationType = FName(TEXT("GetComboDefaultActivationType"));
EDefaultHoldComboActivationType UInputHandler_DefaultHoldCombo::GetComboDefaultActivationType(const UNinjaInputManagerComponent* Manager, FInputActionValue const& Value, const UInputAction* InputAction) const
{
	InputHandler_DefaultHoldCombo_eventGetComboDefaultActivationType_Parms Parms;
	Parms.Manager=Manager;
	Parms.Value=Value;
	Parms.InputAction=InputAction;
	const_cast<UInputHandler_DefaultHoldCombo*>(this)->ProcessEvent(FindFunctionChecked(NAME_UInputHandler_DefaultHoldCombo_GetComboDefaultActivationType),&Parms);
	return Parms.ReturnValue;
}
struct Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboDefaultActivationType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Default, Hold, Combo" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Provides the activation type for the Combo + Default ability.\n\x09 * \n\x09 * Can provide the default property value, or something else, based on the incoming values\n\x09 * that were received by the function, such as a different Input Action, Value or something\n\x09 * else entirely in the owner.\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Provides the activation type for the Combo + Default ability.\n\nCan provide the default property value, or something else, based on the incoming values\nthat were received by the function, such as a different Input Action, Value or something\nelse entirely in the owner." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Manager_MetaData[] = {
		{ "EditInline", "true" },
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InputAction_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Manager;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Value;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InputAction;
	static const UECodeGen_Private::FBytePropertyParams NewProp_ReturnValue_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboDefaultActivationType_Statics::NewProp_Manager = { "Manager", nullptr, (EPropertyFlags)0x0010000000080082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventGetComboDefaultActivationType_Parms, Manager), Z_Construct_UClass_UNinjaInputManagerComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Manager_MetaData), NewProp_Manager_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboDefaultActivationType_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventGetComboDefaultActivationType_Parms, Value), Z_Construct_UScriptStruct_FInputActionValue, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) }; // 494646648
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboDefaultActivationType_Statics::NewProp_InputAction = { "InputAction", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventGetComboDefaultActivationType_Parms, InputAction), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InputAction_MetaData), NewProp_InputAction_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboDefaultActivationType_Statics::NewProp_ReturnValue_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboDefaultActivationType_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventGetComboDefaultActivationType_Parms, ReturnValue), Z_Construct_UEnum_NinjaInput_EDefaultHoldComboActivationType, METADATA_PARAMS(0, nullptr) }; // 189292515
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboDefaultActivationType_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboDefaultActivationType_Statics::NewProp_Manager,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboDefaultActivationType_Statics::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboDefaultActivationType_Statics::NewProp_InputAction,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboDefaultActivationType_Statics::NewProp_ReturnValue_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboDefaultActivationType_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboDefaultActivationType_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboDefaultActivationType_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UInputHandler_DefaultHoldCombo, nullptr, "GetComboDefaultActivationType", nullptr, nullptr, Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboDefaultActivationType_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboDefaultActivationType_Statics::PropPointers), sizeof(InputHandler_DefaultHoldCombo_eventGetComboDefaultActivationType_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x48480C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboDefaultActivationType_Statics::Function_MetaDataParams), Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboDefaultActivationType_Statics::Function_MetaDataParams) };
static_assert(sizeof(InputHandler_DefaultHoldCombo_eventGetComboDefaultActivationType_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboDefaultActivationType()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboDefaultActivationType_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UInputHandler_DefaultHoldCombo::execGetComboDefaultActivationType)
{
	P_GET_OBJECT(UNinjaInputManagerComponent,Z_Param_Manager);
	P_GET_STRUCT_REF(FInputActionValue,Z_Param_Out_Value);
	P_GET_OBJECT(UInputAction,Z_Param_InputAction);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(EDefaultHoldComboActivationType*)Z_Param__Result=P_THIS->GetComboDefaultActivationType_Implementation(Z_Param_Manager,Z_Param_Out_Value,Z_Param_InputAction);
	P_NATIVE_END;
}
// End Class UInputHandler_DefaultHoldCombo Function GetComboDefaultActivationType

// Begin Class UInputHandler_DefaultHoldCombo Function GetComboHoldActivationType
struct InputHandler_DefaultHoldCombo_eventGetComboHoldActivationType_Parms
{
	const UNinjaInputManagerComponent* Manager;
	FInputActionValue Value;
	const UInputAction* InputAction;
	EDefaultHoldComboActivationType ReturnValue;

	/** Constructor, initializes return property only **/
	InputHandler_DefaultHoldCombo_eventGetComboHoldActivationType_Parms()
		: ReturnValue((EDefaultHoldComboActivationType)0)
	{
	}
};
static FName NAME_UInputHandler_DefaultHoldCombo_GetComboHoldActivationType = FName(TEXT("GetComboHoldActivationType"));
EDefaultHoldComboActivationType UInputHandler_DefaultHoldCombo::GetComboHoldActivationType(const UNinjaInputManagerComponent* Manager, FInputActionValue const& Value, const UInputAction* InputAction) const
{
	InputHandler_DefaultHoldCombo_eventGetComboHoldActivationType_Parms Parms;
	Parms.Manager=Manager;
	Parms.Value=Value;
	Parms.InputAction=InputAction;
	const_cast<UInputHandler_DefaultHoldCombo*>(this)->ProcessEvent(FindFunctionChecked(NAME_UInputHandler_DefaultHoldCombo_GetComboHoldActivationType),&Parms);
	return Parms.ReturnValue;
}
struct Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboHoldActivationType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Default, Hold, Combo" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Provides the activation type for the Combo + Hold ability.\n\x09 * \n\x09 * Can provide the default property value, or something else, based on the incoming values\n\x09 * that were received by the function, such as a different Input Action, Value or something\n\x09 * else entirely in the owner.\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Provides the activation type for the Combo + Hold ability.\n\nCan provide the default property value, or something else, based on the incoming values\nthat were received by the function, such as a different Input Action, Value or something\nelse entirely in the owner." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Manager_MetaData[] = {
		{ "EditInline", "true" },
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InputAction_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Manager;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Value;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InputAction;
	static const UECodeGen_Private::FBytePropertyParams NewProp_ReturnValue_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboHoldActivationType_Statics::NewProp_Manager = { "Manager", nullptr, (EPropertyFlags)0x0010000000080082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventGetComboHoldActivationType_Parms, Manager), Z_Construct_UClass_UNinjaInputManagerComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Manager_MetaData), NewProp_Manager_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboHoldActivationType_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventGetComboHoldActivationType_Parms, Value), Z_Construct_UScriptStruct_FInputActionValue, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) }; // 494646648
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboHoldActivationType_Statics::NewProp_InputAction = { "InputAction", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventGetComboHoldActivationType_Parms, InputAction), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InputAction_MetaData), NewProp_InputAction_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboHoldActivationType_Statics::NewProp_ReturnValue_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboHoldActivationType_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventGetComboHoldActivationType_Parms, ReturnValue), Z_Construct_UEnum_NinjaInput_EDefaultHoldComboActivationType, METADATA_PARAMS(0, nullptr) }; // 189292515
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboHoldActivationType_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboHoldActivationType_Statics::NewProp_Manager,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboHoldActivationType_Statics::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboHoldActivationType_Statics::NewProp_InputAction,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboHoldActivationType_Statics::NewProp_ReturnValue_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboHoldActivationType_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboHoldActivationType_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboHoldActivationType_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UInputHandler_DefaultHoldCombo, nullptr, "GetComboHoldActivationType", nullptr, nullptr, Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboHoldActivationType_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboHoldActivationType_Statics::PropPointers), sizeof(InputHandler_DefaultHoldCombo_eventGetComboHoldActivationType_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x48480C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboHoldActivationType_Statics::Function_MetaDataParams), Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboHoldActivationType_Statics::Function_MetaDataParams) };
static_assert(sizeof(InputHandler_DefaultHoldCombo_eventGetComboHoldActivationType_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboHoldActivationType()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboHoldActivationType_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UInputHandler_DefaultHoldCombo::execGetComboHoldActivationType)
{
	P_GET_OBJECT(UNinjaInputManagerComponent,Z_Param_Manager);
	P_GET_STRUCT_REF(FInputActionValue,Z_Param_Out_Value);
	P_GET_OBJECT(UInputAction,Z_Param_InputAction);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(EDefaultHoldComboActivationType*)Z_Param__Result=P_THIS->GetComboHoldActivationType_Implementation(Z_Param_Manager,Z_Param_Out_Value,Z_Param_InputAction);
	P_NATIVE_END;
}
// End Class UInputHandler_DefaultHoldCombo Function GetComboHoldActivationType

// Begin Class UInputHandler_DefaultHoldCombo Function GetDefaultActivationType
struct InputHandler_DefaultHoldCombo_eventGetDefaultActivationType_Parms
{
	const UNinjaInputManagerComponent* Manager;
	FInputActionValue Value;
	const UInputAction* InputAction;
	EDefaultHoldComboActivationType ReturnValue;

	/** Constructor, initializes return property only **/
	InputHandler_DefaultHoldCombo_eventGetDefaultActivationType_Parms()
		: ReturnValue((EDefaultHoldComboActivationType)0)
	{
	}
};
static FName NAME_UInputHandler_DefaultHoldCombo_GetDefaultActivationType = FName(TEXT("GetDefaultActivationType"));
EDefaultHoldComboActivationType UInputHandler_DefaultHoldCombo::GetDefaultActivationType(const UNinjaInputManagerComponent* Manager, FInputActionValue const& Value, const UInputAction* InputAction) const
{
	InputHandler_DefaultHoldCombo_eventGetDefaultActivationType_Parms Parms;
	Parms.Manager=Manager;
	Parms.Value=Value;
	Parms.InputAction=InputAction;
	const_cast<UInputHandler_DefaultHoldCombo*>(this)->ProcessEvent(FindFunctionChecked(NAME_UInputHandler_DefaultHoldCombo_GetDefaultActivationType),&Parms);
	return Parms.ReturnValue;
}
struct Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetDefaultActivationType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Default, Hold, Combo" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Provides the activation type for the Default ability.\n\x09 * \n\x09 * Can provide the default property value, or something else, based on the incoming values\n\x09 * that were received by the function, such as a different Input Action, Value or something\n\x09 * else entirely in the owner.\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Provides the activation type for the Default ability.\n\nCan provide the default property value, or something else, based on the incoming values\nthat were received by the function, such as a different Input Action, Value or something\nelse entirely in the owner." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Manager_MetaData[] = {
		{ "EditInline", "true" },
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InputAction_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Manager;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Value;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InputAction;
	static const UECodeGen_Private::FBytePropertyParams NewProp_ReturnValue_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetDefaultActivationType_Statics::NewProp_Manager = { "Manager", nullptr, (EPropertyFlags)0x0010000000080082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventGetDefaultActivationType_Parms, Manager), Z_Construct_UClass_UNinjaInputManagerComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Manager_MetaData), NewProp_Manager_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetDefaultActivationType_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventGetDefaultActivationType_Parms, Value), Z_Construct_UScriptStruct_FInputActionValue, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) }; // 494646648
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetDefaultActivationType_Statics::NewProp_InputAction = { "InputAction", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventGetDefaultActivationType_Parms, InputAction), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InputAction_MetaData), NewProp_InputAction_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetDefaultActivationType_Statics::NewProp_ReturnValue_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetDefaultActivationType_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventGetDefaultActivationType_Parms, ReturnValue), Z_Construct_UEnum_NinjaInput_EDefaultHoldComboActivationType, METADATA_PARAMS(0, nullptr) }; // 189292515
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetDefaultActivationType_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetDefaultActivationType_Statics::NewProp_Manager,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetDefaultActivationType_Statics::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetDefaultActivationType_Statics::NewProp_InputAction,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetDefaultActivationType_Statics::NewProp_ReturnValue_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetDefaultActivationType_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetDefaultActivationType_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetDefaultActivationType_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UInputHandler_DefaultHoldCombo, nullptr, "GetDefaultActivationType", nullptr, nullptr, Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetDefaultActivationType_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetDefaultActivationType_Statics::PropPointers), sizeof(InputHandler_DefaultHoldCombo_eventGetDefaultActivationType_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x48480C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetDefaultActivationType_Statics::Function_MetaDataParams), Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetDefaultActivationType_Statics::Function_MetaDataParams) };
static_assert(sizeof(InputHandler_DefaultHoldCombo_eventGetDefaultActivationType_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetDefaultActivationType()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetDefaultActivationType_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UInputHandler_DefaultHoldCombo::execGetDefaultActivationType)
{
	P_GET_OBJECT(UNinjaInputManagerComponent,Z_Param_Manager);
	P_GET_STRUCT_REF(FInputActionValue,Z_Param_Out_Value);
	P_GET_OBJECT(UInputAction,Z_Param_InputAction);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(EDefaultHoldComboActivationType*)Z_Param__Result=P_THIS->GetDefaultActivationType_Implementation(Z_Param_Manager,Z_Param_Out_Value,Z_Param_InputAction);
	P_NATIVE_END;
}
// End Class UInputHandler_DefaultHoldCombo Function GetDefaultActivationType

// Begin Class UInputHandler_DefaultHoldCombo Function GetGameplayAbilityTagForRole
struct Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetGameplayAbilityTagForRole_Statics
{
	struct InputHandler_DefaultHoldCombo_eventGetGameplayAbilityTagForRole_Parms
	{
		EDefaultHoldComboActivationRole Role;
		FGameplayTag ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Ninja Input|Handlers|Default, Hold, Combo" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Provides the Gameplay Activation Tag for a given role.\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Provides the Gameplay Activation Tag for a given role." },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FBytePropertyParams NewProp_Role_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Role;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetGameplayAbilityTagForRole_Statics::NewProp_Role_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetGameplayAbilityTagForRole_Statics::NewProp_Role = { "Role", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventGetGameplayAbilityTagForRole_Parms, Role), Z_Construct_UEnum_NinjaInput_EDefaultHoldComboActivationRole, METADATA_PARAMS(0, nullptr) }; // 3620820296
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetGameplayAbilityTagForRole_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventGetGameplayAbilityTagForRole_Parms, ReturnValue), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 1298103297
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetGameplayAbilityTagForRole_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetGameplayAbilityTagForRole_Statics::NewProp_Role_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetGameplayAbilityTagForRole_Statics::NewProp_Role,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetGameplayAbilityTagForRole_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetGameplayAbilityTagForRole_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetGameplayAbilityTagForRole_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UInputHandler_DefaultHoldCombo, nullptr, "GetGameplayAbilityTagForRole", nullptr, nullptr, Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetGameplayAbilityTagForRole_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetGameplayAbilityTagForRole_Statics::PropPointers), sizeof(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetGameplayAbilityTagForRole_Statics::InputHandler_DefaultHoldCombo_eventGetGameplayAbilityTagForRole_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetGameplayAbilityTagForRole_Statics::Function_MetaDataParams), Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetGameplayAbilityTagForRole_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetGameplayAbilityTagForRole_Statics::InputHandler_DefaultHoldCombo_eventGetGameplayAbilityTagForRole_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetGameplayAbilityTagForRole()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetGameplayAbilityTagForRole_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UInputHandler_DefaultHoldCombo::execGetGameplayAbilityTagForRole)
{
	P_GET_ENUM(EDefaultHoldComboActivationRole,Z_Param_Role);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FGameplayTag*)Z_Param__Result=P_THIS->GetGameplayAbilityTagForRole(EDefaultHoldComboActivationRole(Z_Param_Role));
	P_NATIVE_END;
}
// End Class UInputHandler_DefaultHoldCombo Function GetGameplayAbilityTagForRole

// Begin Class UInputHandler_DefaultHoldCombo Function GetGameplayEventTagForRole
struct Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetGameplayEventTagForRole_Statics
{
	struct InputHandler_DefaultHoldCombo_eventGetGameplayEventTagForRole_Parms
	{
		EDefaultHoldComboActivationRole Role;
		FGameplayTag ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Ninja Input|Handlers|Default, Hold, Combo" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Provides the Gameplay Event Tag for a given role.\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Provides the Gameplay Event Tag for a given role." },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FBytePropertyParams NewProp_Role_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Role;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetGameplayEventTagForRole_Statics::NewProp_Role_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetGameplayEventTagForRole_Statics::NewProp_Role = { "Role", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventGetGameplayEventTagForRole_Parms, Role), Z_Construct_UEnum_NinjaInput_EDefaultHoldComboActivationRole, METADATA_PARAMS(0, nullptr) }; // 3620820296
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetGameplayEventTagForRole_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventGetGameplayEventTagForRole_Parms, ReturnValue), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 1298103297
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetGameplayEventTagForRole_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetGameplayEventTagForRole_Statics::NewProp_Role_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetGameplayEventTagForRole_Statics::NewProp_Role,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetGameplayEventTagForRole_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetGameplayEventTagForRole_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetGameplayEventTagForRole_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UInputHandler_DefaultHoldCombo, nullptr, "GetGameplayEventTagForRole", nullptr, nullptr, Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetGameplayEventTagForRole_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetGameplayEventTagForRole_Statics::PropPointers), sizeof(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetGameplayEventTagForRole_Statics::InputHandler_DefaultHoldCombo_eventGetGameplayEventTagForRole_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetGameplayEventTagForRole_Statics::Function_MetaDataParams), Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetGameplayEventTagForRole_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetGameplayEventTagForRole_Statics::InputHandler_DefaultHoldCombo_eventGetGameplayEventTagForRole_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetGameplayEventTagForRole()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetGameplayEventTagForRole_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UInputHandler_DefaultHoldCombo::execGetGameplayEventTagForRole)
{
	P_GET_ENUM(EDefaultHoldComboActivationRole,Z_Param_Role);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FGameplayTag*)Z_Param__Result=P_THIS->GetGameplayEventTagForRole(EDefaultHoldComboActivationRole(Z_Param_Role));
	P_NATIVE_END;
}
// End Class UInputHandler_DefaultHoldCombo Function GetGameplayEventTagForRole

// Begin Class UInputHandler_DefaultHoldCombo Function GetHoldActivationType
struct InputHandler_DefaultHoldCombo_eventGetHoldActivationType_Parms
{
	const UNinjaInputManagerComponent* Manager;
	FInputActionValue Value;
	const UInputAction* InputAction;
	EDefaultHoldComboActivationType ReturnValue;

	/** Constructor, initializes return property only **/
	InputHandler_DefaultHoldCombo_eventGetHoldActivationType_Parms()
		: ReturnValue((EDefaultHoldComboActivationType)0)
	{
	}
};
static FName NAME_UInputHandler_DefaultHoldCombo_GetHoldActivationType = FName(TEXT("GetHoldActivationType"));
EDefaultHoldComboActivationType UInputHandler_DefaultHoldCombo::GetHoldActivationType(const UNinjaInputManagerComponent* Manager, FInputActionValue const& Value, const UInputAction* InputAction) const
{
	InputHandler_DefaultHoldCombo_eventGetHoldActivationType_Parms Parms;
	Parms.Manager=Manager;
	Parms.Value=Value;
	Parms.InputAction=InputAction;
	const_cast<UInputHandler_DefaultHoldCombo*>(this)->ProcessEvent(FindFunctionChecked(NAME_UInputHandler_DefaultHoldCombo_GetHoldActivationType),&Parms);
	return Parms.ReturnValue;
}
struct Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetHoldActivationType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Default, Hold, Combo" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Provides the activation type for the Hold ability.\n\x09 * \n\x09 * Can provide the default property value, or something else, based on the incoming values\n\x09 * that were received by the function, such as a different Input Action, Value or something\n\x09 * else entirely in the owner.\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Provides the activation type for the Hold ability.\n\nCan provide the default property value, or something else, based on the incoming values\nthat were received by the function, such as a different Input Action, Value or something\nelse entirely in the owner." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Manager_MetaData[] = {
		{ "EditInline", "true" },
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InputAction_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Manager;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Value;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InputAction;
	static const UECodeGen_Private::FBytePropertyParams NewProp_ReturnValue_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetHoldActivationType_Statics::NewProp_Manager = { "Manager", nullptr, (EPropertyFlags)0x0010000000080082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventGetHoldActivationType_Parms, Manager), Z_Construct_UClass_UNinjaInputManagerComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Manager_MetaData), NewProp_Manager_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetHoldActivationType_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventGetHoldActivationType_Parms, Value), Z_Construct_UScriptStruct_FInputActionValue, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) }; // 494646648
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetHoldActivationType_Statics::NewProp_InputAction = { "InputAction", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventGetHoldActivationType_Parms, InputAction), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InputAction_MetaData), NewProp_InputAction_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetHoldActivationType_Statics::NewProp_ReturnValue_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetHoldActivationType_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventGetHoldActivationType_Parms, ReturnValue), Z_Construct_UEnum_NinjaInput_EDefaultHoldComboActivationType, METADATA_PARAMS(0, nullptr) }; // 189292515
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetHoldActivationType_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetHoldActivationType_Statics::NewProp_Manager,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetHoldActivationType_Statics::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetHoldActivationType_Statics::NewProp_InputAction,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetHoldActivationType_Statics::NewProp_ReturnValue_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetHoldActivationType_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetHoldActivationType_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetHoldActivationType_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UInputHandler_DefaultHoldCombo, nullptr, "GetHoldActivationType", nullptr, nullptr, Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetHoldActivationType_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetHoldActivationType_Statics::PropPointers), sizeof(InputHandler_DefaultHoldCombo_eventGetHoldActivationType_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x48480C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetHoldActivationType_Statics::Function_MetaDataParams), Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetHoldActivationType_Statics::Function_MetaDataParams) };
static_assert(sizeof(InputHandler_DefaultHoldCombo_eventGetHoldActivationType_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetHoldActivationType()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetHoldActivationType_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UInputHandler_DefaultHoldCombo::execGetHoldActivationType)
{
	P_GET_OBJECT(UNinjaInputManagerComponent,Z_Param_Manager);
	P_GET_STRUCT_REF(FInputActionValue,Z_Param_Out_Value);
	P_GET_OBJECT(UInputAction,Z_Param_InputAction);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(EDefaultHoldComboActivationType*)Z_Param__Result=P_THIS->GetHoldActivationType_Implementation(Z_Param_Manager,Z_Param_Out_Value,Z_Param_InputAction);
	P_NATIVE_END;
}
// End Class UInputHandler_DefaultHoldCombo Function GetHoldActivationType

// Begin Class UInputHandler_DefaultHoldCombo Function GetStartActivationType
struct InputHandler_DefaultHoldCombo_eventGetStartActivationType_Parms
{
	const UNinjaInputManagerComponent* Manager;
	FInputActionValue Value;
	const UInputAction* InputAction;
	EDefaultHoldComboActivationType ReturnValue;

	/** Constructor, initializes return property only **/
	InputHandler_DefaultHoldCombo_eventGetStartActivationType_Parms()
		: ReturnValue((EDefaultHoldComboActivationType)0)
	{
	}
};
static FName NAME_UInputHandler_DefaultHoldCombo_GetStartActivationType = FName(TEXT("GetStartActivationType"));
EDefaultHoldComboActivationType UInputHandler_DefaultHoldCombo::GetStartActivationType(const UNinjaInputManagerComponent* Manager, FInputActionValue const& Value, const UInputAction* InputAction) const
{
	InputHandler_DefaultHoldCombo_eventGetStartActivationType_Parms Parms;
	Parms.Manager=Manager;
	Parms.Value=Value;
	Parms.InputAction=InputAction;
	const_cast<UInputHandler_DefaultHoldCombo*>(this)->ProcessEvent(FindFunctionChecked(NAME_UInputHandler_DefaultHoldCombo_GetStartActivationType),&Parms);
	return Parms.ReturnValue;
}
struct Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetStartActivationType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Default, Hold, Combo" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Provides the activation type for the Start ability.\n\x09 * \n\x09 * Can provide the default property value, or something else, based on the incoming values\n\x09 * that were received by the function, such as a different Input Action, Value or something\n\x09 * else entirely in the owner.\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Provides the activation type for the Start ability.\n\nCan provide the default property value, or something else, based on the incoming values\nthat were received by the function, such as a different Input Action, Value or something\nelse entirely in the owner." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Manager_MetaData[] = {
		{ "EditInline", "true" },
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InputAction_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Manager;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Value;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InputAction;
	static const UECodeGen_Private::FBytePropertyParams NewProp_ReturnValue_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetStartActivationType_Statics::NewProp_Manager = { "Manager", nullptr, (EPropertyFlags)0x0010000000080082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventGetStartActivationType_Parms, Manager), Z_Construct_UClass_UNinjaInputManagerComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Manager_MetaData), NewProp_Manager_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetStartActivationType_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventGetStartActivationType_Parms, Value), Z_Construct_UScriptStruct_FInputActionValue, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) }; // 494646648
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetStartActivationType_Statics::NewProp_InputAction = { "InputAction", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventGetStartActivationType_Parms, InputAction), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InputAction_MetaData), NewProp_InputAction_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetStartActivationType_Statics::NewProp_ReturnValue_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetStartActivationType_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventGetStartActivationType_Parms, ReturnValue), Z_Construct_UEnum_NinjaInput_EDefaultHoldComboActivationType, METADATA_PARAMS(0, nullptr) }; // 189292515
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetStartActivationType_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetStartActivationType_Statics::NewProp_Manager,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetStartActivationType_Statics::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetStartActivationType_Statics::NewProp_InputAction,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetStartActivationType_Statics::NewProp_ReturnValue_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetStartActivationType_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetStartActivationType_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetStartActivationType_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UInputHandler_DefaultHoldCombo, nullptr, "GetStartActivationType", nullptr, nullptr, Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetStartActivationType_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetStartActivationType_Statics::PropPointers), sizeof(InputHandler_DefaultHoldCombo_eventGetStartActivationType_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x48480C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetStartActivationType_Statics::Function_MetaDataParams), Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetStartActivationType_Statics::Function_MetaDataParams) };
static_assert(sizeof(InputHandler_DefaultHoldCombo_eventGetStartActivationType_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetStartActivationType()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetStartActivationType_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UInputHandler_DefaultHoldCombo::execGetStartActivationType)
{
	P_GET_OBJECT(UNinjaInputManagerComponent,Z_Param_Manager);
	P_GET_STRUCT_REF(FInputActionValue,Z_Param_Out_Value);
	P_GET_OBJECT(UInputAction,Z_Param_InputAction);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(EDefaultHoldComboActivationType*)Z_Param__Result=P_THIS->GetStartActivationType_Implementation(Z_Param_Manager,Z_Param_Out_Value,Z_Param_InputAction);
	P_NATIVE_END;
}
// End Class UInputHandler_DefaultHoldCombo Function GetStartActivationType

// Begin Class UInputHandler_DefaultHoldCombo Function IsDefaultAbilityActive
struct InputHandler_DefaultHoldCombo_eventIsDefaultAbilityActive_Parms
{
	const UNinjaInputManagerComponent* Manager;
	bool ReturnValue;

	/** Constructor, initializes return property only **/
	InputHandler_DefaultHoldCombo_eventIsDefaultAbilityActive_Parms()
		: ReturnValue(false)
	{
	}
};
static FName NAME_UInputHandler_DefaultHoldCombo_IsDefaultAbilityActive = FName(TEXT("IsDefaultAbilityActive"));
bool UInputHandler_DefaultHoldCombo::IsDefaultAbilityActive(const UNinjaInputManagerComponent* Manager) const
{
	InputHandler_DefaultHoldCombo_eventIsDefaultAbilityActive_Parms Parms;
	Parms.Manager=Manager;
	const_cast<UInputHandler_DefaultHoldCombo*>(this)->ProcessEvent(FindFunctionChecked(NAME_UInputHandler_DefaultHoldCombo_IsDefaultAbilityActive),&Parms);
	return !!Parms.ReturnValue;
}
struct Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsDefaultAbilityActive_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Ninja Input|Handlers|Default, Hold, Combo" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Checks if the default ability is active.\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Checks if the default ability is active." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Manager_MetaData[] = {
		{ "EditInline", "true" },
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Manager;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsDefaultAbilityActive_Statics::NewProp_Manager = { "Manager", nullptr, (EPropertyFlags)0x0010000000080082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventIsDefaultAbilityActive_Parms, Manager), Z_Construct_UClass_UNinjaInputManagerComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Manager_MetaData), NewProp_Manager_MetaData) };
void Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsDefaultAbilityActive_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((InputHandler_DefaultHoldCombo_eventIsDefaultAbilityActive_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsDefaultAbilityActive_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(InputHandler_DefaultHoldCombo_eventIsDefaultAbilityActive_Parms), &Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsDefaultAbilityActive_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsDefaultAbilityActive_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsDefaultAbilityActive_Statics::NewProp_Manager,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsDefaultAbilityActive_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsDefaultAbilityActive_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsDefaultAbilityActive_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UInputHandler_DefaultHoldCombo, nullptr, "IsDefaultAbilityActive", nullptr, nullptr, Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsDefaultAbilityActive_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsDefaultAbilityActive_Statics::PropPointers), sizeof(InputHandler_DefaultHoldCombo_eventIsDefaultAbilityActive_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x5C080C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsDefaultAbilityActive_Statics::Function_MetaDataParams), Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsDefaultAbilityActive_Statics::Function_MetaDataParams) };
static_assert(sizeof(InputHandler_DefaultHoldCombo_eventIsDefaultAbilityActive_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsDefaultAbilityActive()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsDefaultAbilityActive_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UInputHandler_DefaultHoldCombo::execIsDefaultAbilityActive)
{
	P_GET_OBJECT(UNinjaInputManagerComponent,Z_Param_Manager);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsDefaultAbilityActive_Implementation(Z_Param_Manager);
	P_NATIVE_END;
}
// End Class UInputHandler_DefaultHoldCombo Function IsDefaultAbilityActive

// Begin Class UInputHandler_DefaultHoldCombo Function IsFirstComboAttack
struct InputHandler_DefaultHoldCombo_eventIsFirstComboAttack_Parms
{
	const UNinjaInputManagerComponent* Manager;
	bool ReturnValue;

	/** Constructor, initializes return property only **/
	InputHandler_DefaultHoldCombo_eventIsFirstComboAttack_Parms()
		: ReturnValue(false)
	{
	}
};
static FName NAME_UInputHandler_DefaultHoldCombo_IsFirstComboAttack = FName(TEXT("IsFirstComboAttack"));
bool UInputHandler_DefaultHoldCombo::IsFirstComboAttack(const UNinjaInputManagerComponent* Manager) const
{
	InputHandler_DefaultHoldCombo_eventIsFirstComboAttack_Parms Parms;
	Parms.Manager=Manager;
	const_cast<UInputHandler_DefaultHoldCombo*>(this)->ProcessEvent(FindFunctionChecked(NAME_UInputHandler_DefaultHoldCombo_IsFirstComboAttack),&Parms);
	return !!Parms.ReturnValue;
}
struct Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsFirstComboAttack_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Ninja Input|Handlers|Default, Hold, Combo" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Checks if this is the first attack in a combo.\n\x09 *\n\x09 * By default, this input handler does not have a way to actually check this, so it\n\x09 * will always consider to be in the first attack of a combo, until you connect this\n\x09 * function to another system, such as Ninja Combat.\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Checks if this is the first attack in a combo.\n\nBy default, this input handler does not have a way to actually check this, so it\nwill always consider to be in the first attack of a combo, until you connect this\nfunction to another system, such as Ninja Combat." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Manager_MetaData[] = {
		{ "EditInline", "true" },
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Manager;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsFirstComboAttack_Statics::NewProp_Manager = { "Manager", nullptr, (EPropertyFlags)0x0010000000080082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventIsFirstComboAttack_Parms, Manager), Z_Construct_UClass_UNinjaInputManagerComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Manager_MetaData), NewProp_Manager_MetaData) };
void Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsFirstComboAttack_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((InputHandler_DefaultHoldCombo_eventIsFirstComboAttack_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsFirstComboAttack_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(InputHandler_DefaultHoldCombo_eventIsFirstComboAttack_Parms), &Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsFirstComboAttack_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsFirstComboAttack_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsFirstComboAttack_Statics::NewProp_Manager,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsFirstComboAttack_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsFirstComboAttack_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsFirstComboAttack_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UInputHandler_DefaultHoldCombo, nullptr, "IsFirstComboAttack", nullptr, nullptr, Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsFirstComboAttack_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsFirstComboAttack_Statics::PropPointers), sizeof(InputHandler_DefaultHoldCombo_eventIsFirstComboAttack_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x5C080C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsFirstComboAttack_Statics::Function_MetaDataParams), Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsFirstComboAttack_Statics::Function_MetaDataParams) };
static_assert(sizeof(InputHandler_DefaultHoldCombo_eventIsFirstComboAttack_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsFirstComboAttack()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsFirstComboAttack_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UInputHandler_DefaultHoldCombo::execIsFirstComboAttack)
{
	P_GET_OBJECT(UNinjaInputManagerComponent,Z_Param_Manager);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsFirstComboAttack_Implementation(Z_Param_Manager);
	P_NATIVE_END;
}
// End Class UInputHandler_DefaultHoldCombo Function IsFirstComboAttack

// Begin Class UInputHandler_DefaultHoldCombo Function IsInComboWindow
struct InputHandler_DefaultHoldCombo_eventIsInComboWindow_Parms
{
	const UNinjaInputManagerComponent* Manager;
	bool ReturnValue;

	/** Constructor, initializes return property only **/
	InputHandler_DefaultHoldCombo_eventIsInComboWindow_Parms()
		: ReturnValue(false)
	{
	}
};
static FName NAME_UInputHandler_DefaultHoldCombo_IsInComboWindow = FName(TEXT("IsInComboWindow"));
bool UInputHandler_DefaultHoldCombo::IsInComboWindow(const UNinjaInputManagerComponent* Manager) const
{
	InputHandler_DefaultHoldCombo_eventIsInComboWindow_Parms Parms;
	Parms.Manager=Manager;
	const_cast<UInputHandler_DefaultHoldCombo*>(this)->ProcessEvent(FindFunctionChecked(NAME_UInputHandler_DefaultHoldCombo_IsInComboWindow),&Parms);
	return !!Parms.ReturnValue;
}
struct Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsInComboWindow_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Ninja Input|Handlers|Default, Hold, Combo" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Checks if the player is in a combo window, to avoid unnecessary gameplay events. \n\x09 *\n\x09 * By default, this input handler does not have a way to actually check this, so it\n\x09 * will always consider to be in a combo window, until you connect this function to\n\x09 * another system, such as Ninja Combat.\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Checks if the player is in a combo window, to avoid unnecessary gameplay events.\n\nBy default, this input handler does not have a way to actually check this, so it\nwill always consider to be in a combo window, until you connect this function to\nanother system, such as Ninja Combat." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Manager_MetaData[] = {
		{ "EditInline", "true" },
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Manager;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsInComboWindow_Statics::NewProp_Manager = { "Manager", nullptr, (EPropertyFlags)0x0010000000080082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventIsInComboWindow_Parms, Manager), Z_Construct_UClass_UNinjaInputManagerComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Manager_MetaData), NewProp_Manager_MetaData) };
void Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsInComboWindow_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((InputHandler_DefaultHoldCombo_eventIsInComboWindow_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsInComboWindow_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(InputHandler_DefaultHoldCombo_eventIsInComboWindow_Parms), &Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsInComboWindow_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsInComboWindow_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsInComboWindow_Statics::NewProp_Manager,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsInComboWindow_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsInComboWindow_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsInComboWindow_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UInputHandler_DefaultHoldCombo, nullptr, "IsInComboWindow", nullptr, nullptr, Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsInComboWindow_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsInComboWindow_Statics::PropPointers), sizeof(InputHandler_DefaultHoldCombo_eventIsInComboWindow_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x5C080C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsInComboWindow_Statics::Function_MetaDataParams), Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsInComboWindow_Statics::Function_MetaDataParams) };
static_assert(sizeof(InputHandler_DefaultHoldCombo_eventIsInComboWindow_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsInComboWindow()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsInComboWindow_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UInputHandler_DefaultHoldCombo::execIsInComboWindow)
{
	P_GET_OBJECT(UNinjaInputManagerComponent,Z_Param_Manager);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsInComboWindow_Implementation(Z_Param_Manager);
	P_NATIVE_END;
}
// End Class UInputHandler_DefaultHoldCombo Function IsInComboWindow

// Begin Class UInputHandler_DefaultHoldCombo Function SendGameplayEvent
struct Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_SendGameplayEvent_Statics
{
	struct InputHandler_DefaultHoldCombo_eventSendGameplayEvent_Parms
	{
		FGameplayTag EventTag;
		const UNinjaInputManagerComponent* Manager;
		FInputActionValue Value;
		const UInputAction* InputAction;
		float Magnitude;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Ninja Input|Handlers|Default, Hold, Combo" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Sends a Gameplay Event to the active default ability.\n\x09 * Useful to advance combos, if you are using Ninja Combat.\n\x09 */" },
#endif
		{ "CPP_Default_Magnitude", "0.000000" },
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Sends a Gameplay Event to the active default ability.\nUseful to advance combos, if you are using Ninja Combat." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Manager_MetaData[] = {
		{ "EditInline", "true" },
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InputAction_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_EventTag;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Manager;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Value;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InputAction;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Magnitude;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_SendGameplayEvent_Statics::NewProp_EventTag = { "EventTag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventSendGameplayEvent_Parms, EventTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 1298103297
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_SendGameplayEvent_Statics::NewProp_Manager = { "Manager", nullptr, (EPropertyFlags)0x0010000000080082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventSendGameplayEvent_Parms, Manager), Z_Construct_UClass_UNinjaInputManagerComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Manager_MetaData), NewProp_Manager_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_SendGameplayEvent_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventSendGameplayEvent_Parms, Value), Z_Construct_UScriptStruct_FInputActionValue, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) }; // 494646648
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_SendGameplayEvent_Statics::NewProp_InputAction = { "InputAction", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventSendGameplayEvent_Parms, InputAction), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InputAction_MetaData), NewProp_InputAction_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_SendGameplayEvent_Statics::NewProp_Magnitude = { "Magnitude", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_DefaultHoldCombo_eventSendGameplayEvent_Parms, Magnitude), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_SendGameplayEvent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_SendGameplayEvent_Statics::NewProp_EventTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_SendGameplayEvent_Statics::NewProp_Manager,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_SendGameplayEvent_Statics::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_SendGameplayEvent_Statics::NewProp_InputAction,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_SendGameplayEvent_Statics::NewProp_Magnitude,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_SendGameplayEvent_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_SendGameplayEvent_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UInputHandler_DefaultHoldCombo, nullptr, "SendGameplayEvent", nullptr, nullptr, Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_SendGameplayEvent_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_SendGameplayEvent_Statics::PropPointers), sizeof(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_SendGameplayEvent_Statics::InputHandler_DefaultHoldCombo_eventSendGameplayEvent_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x44480400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_SendGameplayEvent_Statics::Function_MetaDataParams), Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_SendGameplayEvent_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_SendGameplayEvent_Statics::InputHandler_DefaultHoldCombo_eventSendGameplayEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_SendGameplayEvent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_SendGameplayEvent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UInputHandler_DefaultHoldCombo::execSendGameplayEvent)
{
	P_GET_STRUCT(FGameplayTag,Z_Param_EventTag);
	P_GET_OBJECT(UNinjaInputManagerComponent,Z_Param_Manager);
	P_GET_STRUCT_REF(FInputActionValue,Z_Param_Out_Value);
	P_GET_OBJECT(UInputAction,Z_Param_InputAction);
	P_GET_PROPERTY(FFloatProperty,Z_Param_Magnitude);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SendGameplayEvent(Z_Param_EventTag,Z_Param_Manager,Z_Param_Out_Value,Z_Param_InputAction,Z_Param_Magnitude);
	P_NATIVE_END;
}
// End Class UInputHandler_DefaultHoldCombo Function SendGameplayEvent

// Begin Class UInputHandler_DefaultHoldCombo
void UInputHandler_DefaultHoldCombo::StaticRegisterNativesUInputHandler_DefaultHoldCombo()
{
	UClass* Class = UInputHandler_DefaultHoldCombo::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "BuildDefaultHoldComboState", &UInputHandler_DefaultHoldCombo::execBuildDefaultHoldComboState },
		{ "EvaluateAndActivateAbility", &UInputHandler_DefaultHoldCombo::execEvaluateAndActivateAbility },
		{ "GetActivationTypeForRole", &UInputHandler_DefaultHoldCombo::execGetActivationTypeForRole },
		{ "GetComboActivationType", &UInputHandler_DefaultHoldCombo::execGetComboActivationType },
		{ "GetComboDefaultActivationType", &UInputHandler_DefaultHoldCombo::execGetComboDefaultActivationType },
		{ "GetComboHoldActivationType", &UInputHandler_DefaultHoldCombo::execGetComboHoldActivationType },
		{ "GetDefaultActivationType", &UInputHandler_DefaultHoldCombo::execGetDefaultActivationType },
		{ "GetGameplayAbilityTagForRole", &UInputHandler_DefaultHoldCombo::execGetGameplayAbilityTagForRole },
		{ "GetGameplayEventTagForRole", &UInputHandler_DefaultHoldCombo::execGetGameplayEventTagForRole },
		{ "GetHoldActivationType", &UInputHandler_DefaultHoldCombo::execGetHoldActivationType },
		{ "GetStartActivationType", &UInputHandler_DefaultHoldCombo::execGetStartActivationType },
		{ "IsDefaultAbilityActive", &UInputHandler_DefaultHoldCombo::execIsDefaultAbilityActive },
		{ "IsFirstComboAttack", &UInputHandler_DefaultHoldCombo::execIsFirstComboAttack },
		{ "IsInComboWindow", &UInputHandler_DefaultHoldCombo::execIsInComboWindow },
		{ "SendGameplayEvent", &UInputHandler_DefaultHoldCombo::execSendGameplayEvent },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UInputHandler_DefaultHoldCombo);
UClass* Z_Construct_UClass_UInputHandler_DefaultHoldCombo_NoRegister()
{
	return UInputHandler_DefaultHoldCombo::StaticClass();
}
struct Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * An Input Handler that handles three ability scenarios from the same Input Action.\n *\n * 1. Default Activation: triggers a default ability, when the input is quickly released.\n * 2. Hold to Activate: Triggers a different ability, like a \"hold\" attack.\n * 3. Combo Event: Sends a Gameplay Event to the active default ability.\n *\n * The accompanying input handler just requires a \"Hold\" trigger. Make sure to set the\n * trigger as \"One Shot\", otherwise this handler will keep trying to activate the same\n * ability each frame.\n */" },
#endif
		{ "DisplayName", "GAS: Default, Hold, Combo" },
		{ "IncludePath", "InputHandlers/InputHandler_DefaultHoldCombo.h" },
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "An Input Handler that handles three ability scenarios from the same Input Action.\n\n1. Default Activation: triggers a default ability, when the input is quickly released.\n2. Hold to Activate: Triggers a different ability, like a \"hold\" attack.\n3. Combo Event: Sends a Gameplay Event to the active default ability.\n\nThe accompanying input handler just requires a \"Hold\" trigger. Make sure to set the\ntrigger as \"One Shot\", otherwise this handler will keep trying to activate the same\nability each frame." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StartActivationType_MetaData[] = {
		{ "Category", "Default, Hold, Combo" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Determines how the start ability activates.\n\x09 * You can change this dynamically, via \"GetStartActivationType\".\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Determines how the start ability activates.\nYou can change this dynamically, via \"GetStartActivationType\"." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StartAbilityTag_MetaData[] = {
		{ "Category", "Default, Hold, Combo" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Gameplay Tag used to activate an ability when the charge starts. */" },
#endif
		{ "EditCondition", "StartActivationType == EDefaultHoldComboActivationType::GameplayTag" },
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Gameplay Tag used to activate an ability when the charge starts." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StartEventTag_MetaData[] = {
		{ "Category", "Default, Hold, Combo" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Gameplay Event Tag used to activate an ability with the charge role. */" },
#endif
		{ "EditCondition", "StartActivationType == EDefaultHoldComboActivationType::GameplayEvent" },
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Gameplay Event Tag used to activate an ability with the charge role." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DefaultActivationType_MetaData[] = {
		{ "Category", "Default, Hold, Combo" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Determines how the default ability activates.\n\x09 * You can change this dynamically, via \"GetDefaultActivationType\".\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Determines how the default ability activates.\nYou can change this dynamically, via \"GetDefaultActivationType\"." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DefaultAbilityTag_MetaData[] = {
		{ "Category", "Default, Hold, Combo" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Gameplay Tag used to activate the default ability. */" },
#endif
		{ "EditCondition", "DefaultActivationType == EDefaultHoldComboActivationType::GameplayTag" },
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Gameplay Tag used to activate the default ability." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DefaultEventTag_MetaData[] = {
		{ "Category", "Default, Hold, Combo" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Gameplay Event Tag used to activate an ability with the default role. */" },
#endif
		{ "EditCondition", "DefaultActivationType == EDefaultHoldComboActivationType::GameplayEvent" },
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Gameplay Event Tag used to activate an ability with the default role." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HoldActivationType_MetaData[] = {
		{ "Category", "Default, Hold, Combo" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Determines how the hold ability activates.\n\x09 * You can change this dynamically, via \"GetHoldActivationType\".\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Determines how the hold ability activates.\nYou can change this dynamically, via \"GetHoldActivationType\"." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HoldAbilityTag_MetaData[] = {
		{ "Category", "Default, Hold, Combo" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Gameplay Tag used to activate the ability, when the Hold trigger activates. */" },
#endif
		{ "EditCondition", "HoldActivationType == EDefaultHoldComboActivationType::GameplayTag" },
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Gameplay Tag used to activate the ability, when the Hold trigger activates." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HoldEventTag_MetaData[] = {
		{ "Category", "Default, Hold, Combo" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Gameplay Event Tag used to activate an ability with the hold role. */" },
#endif
		{ "EditCondition", "HoldActivationType == EDefaultHoldComboActivationType::GameplayEvent" },
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Gameplay Event Tag used to activate an ability with the hold role." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ComboActivationType_MetaData[] = {
		{ "Category", "Default, Hold, Combo" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Determines how the combo ability activates.\n\x09 * You can change this dynamically, via \"GetComboActivationType\".\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Determines how the combo ability activates.\nYou can change this dynamically, via \"GetComboActivationType\"." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ComboAbilityTag_MetaData[] = {
		{ "Category", "Default, Hold, Combo" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Gameplay Tag used to activate the ability, when the Combo trigger activates. */" },
#endif
		{ "EditCondition", "ComboActivationType == EDefaultHoldComboActivationType::GameplayTag" },
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Gameplay Tag used to activate the ability, when the Combo trigger activates." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ComboEventTag_MetaData[] = {
		{ "Category", "Default, Hold, Combo" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Gameplay Event Tag used to activate an ability with the combo role. */" },
#endif
		{ "EditCondition", "ComboActivationType == EDefaultHoldComboActivationType::GameplayEvent" },
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Gameplay Event Tag used to activate an ability with the combo role." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ComboHoldActivationType_MetaData[] = {
		{ "Category", "Default, Hold, Combo" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Determines how the combo ability activates.\n\x09 * You can change this dynamically, via \"GetComboHoldActivationType\".\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Determines how the combo ability activates.\nYou can change this dynamically, via \"GetComboHoldActivationType\"." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ComboHoldAbilityTag_MetaData[] = {
		{ "Category", "Default, Hold, Combo" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Gameplay Tag used to activate the ability, when the Combo trigger activates. */" },
#endif
		{ "EditCondition", "ComboHoldActivationType == EDefaultHoldComboActivationType::GameplayTag" },
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Gameplay Tag used to activate the ability, when the Combo trigger activates." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ComboHoldEventTag_MetaData[] = {
		{ "Category", "Default, Hold, Combo" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Gameplay Event Tag used to activate an ability with the combo role. */" },
#endif
		{ "EditCondition", "ComboHoldActivationType == EDefaultHoldComboActivationType::GameplayEvent" },
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Gameplay Event Tag used to activate an ability with the combo role." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ComboDefaultActivationType_MetaData[] = {
		{ "Category", "Default, Hold, Combo" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Determines how the combo ability activates.\n\x09 * You can change this dynamically, via \"GetComboDefaultActivationType\".\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Determines how the combo ability activates.\nYou can change this dynamically, via \"GetComboDefaultActivationType\"." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ComboDefaultAbilityTag_MetaData[] = {
		{ "Category", "Default, Hold, Combo" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Gameplay Tag used to activate the ability, when the Combo trigger activates. */" },
#endif
		{ "EditCondition", "ComboDefaultActivationType == EDefaultHoldComboActivationType::GameplayTag" },
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Gameplay Tag used to activate the ability, when the Combo trigger activates." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ComboDefaultEventTag_MetaData[] = {
		{ "Category", "Default, Hold, Combo" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Gameplay Event Tag used to activate an ability with the combo role. */" },
#endif
		{ "EditCondition", "ComboDefaultActivationType == EDefaultHoldComboActivationType::GameplayEvent" },
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_DefaultHoldCombo.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Gameplay Event Tag used to activate an ability with the combo role." },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FBytePropertyParams NewProp_StartActivationType_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_StartActivationType;
	static const UECodeGen_Private::FStructPropertyParams NewProp_StartAbilityTag;
	static const UECodeGen_Private::FStructPropertyParams NewProp_StartEventTag;
	static const UECodeGen_Private::FBytePropertyParams NewProp_DefaultActivationType_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_DefaultActivationType;
	static const UECodeGen_Private::FStructPropertyParams NewProp_DefaultAbilityTag;
	static const UECodeGen_Private::FStructPropertyParams NewProp_DefaultEventTag;
	static const UECodeGen_Private::FBytePropertyParams NewProp_HoldActivationType_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_HoldActivationType;
	static const UECodeGen_Private::FStructPropertyParams NewProp_HoldAbilityTag;
	static const UECodeGen_Private::FStructPropertyParams NewProp_HoldEventTag;
	static const UECodeGen_Private::FBytePropertyParams NewProp_ComboActivationType_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ComboActivationType;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ComboAbilityTag;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ComboEventTag;
	static const UECodeGen_Private::FBytePropertyParams NewProp_ComboHoldActivationType_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ComboHoldActivationType;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ComboHoldAbilityTag;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ComboHoldEventTag;
	static const UECodeGen_Private::FBytePropertyParams NewProp_ComboDefaultActivationType_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ComboDefaultActivationType;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ComboDefaultAbilityTag;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ComboDefaultEventTag;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_BuildDefaultHoldComboState, "BuildDefaultHoldComboState" }, // 1088975386
		{ &Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_EvaluateAndActivateAbility, "EvaluateAndActivateAbility" }, // 568952193
		{ &Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetActivationTypeForRole, "GetActivationTypeForRole" }, // 1309717733
		{ &Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboActivationType, "GetComboActivationType" }, // 1580639161
		{ &Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboDefaultActivationType, "GetComboDefaultActivationType" }, // 2600265997
		{ &Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetComboHoldActivationType, "GetComboHoldActivationType" }, // 2819711865
		{ &Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetDefaultActivationType, "GetDefaultActivationType" }, // 2507073896
		{ &Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetGameplayAbilityTagForRole, "GetGameplayAbilityTagForRole" }, // 1706789905
		{ &Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetGameplayEventTagForRole, "GetGameplayEventTagForRole" }, // 4219467346
		{ &Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetHoldActivationType, "GetHoldActivationType" }, // 3055248321
		{ &Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_GetStartActivationType, "GetStartActivationType" }, // 3510995651
		{ &Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsDefaultAbilityActive, "IsDefaultAbilityActive" }, // 2051935291
		{ &Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsFirstComboAttack, "IsFirstComboAttack" }, // 3181407993
		{ &Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_IsInComboWindow, "IsInComboWindow" }, // 4221831911
		{ &Z_Construct_UFunction_UInputHandler_DefaultHoldCombo_SendGameplayEvent, "SendGameplayEvent" }, // 1513657732
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UInputHandler_DefaultHoldCombo>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_StartActivationType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_StartActivationType = { "StartActivationType", nullptr, (EPropertyFlags)0x0020080000010015, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UInputHandler_DefaultHoldCombo, StartActivationType), Z_Construct_UEnum_NinjaInput_EDefaultHoldComboActivationType, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StartActivationType_MetaData), NewProp_StartActivationType_MetaData) }; // 189292515
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_StartAbilityTag = { "StartAbilityTag", nullptr, (EPropertyFlags)0x0020080000010015, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UInputHandler_DefaultHoldCombo, StartAbilityTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StartAbilityTag_MetaData), NewProp_StartAbilityTag_MetaData) }; // 1298103297
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_StartEventTag = { "StartEventTag", nullptr, (EPropertyFlags)0x0020080000010015, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UInputHandler_DefaultHoldCombo, StartEventTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StartEventTag_MetaData), NewProp_StartEventTag_MetaData) }; // 1298103297
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_DefaultActivationType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_DefaultActivationType = { "DefaultActivationType", nullptr, (EPropertyFlags)0x0020080000010015, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UInputHandler_DefaultHoldCombo, DefaultActivationType), Z_Construct_UEnum_NinjaInput_EDefaultHoldComboActivationType, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DefaultActivationType_MetaData), NewProp_DefaultActivationType_MetaData) }; // 189292515
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_DefaultAbilityTag = { "DefaultAbilityTag", nullptr, (EPropertyFlags)0x0020080000010015, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UInputHandler_DefaultHoldCombo, DefaultAbilityTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DefaultAbilityTag_MetaData), NewProp_DefaultAbilityTag_MetaData) }; // 1298103297
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_DefaultEventTag = { "DefaultEventTag", nullptr, (EPropertyFlags)0x0020080000010015, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UInputHandler_DefaultHoldCombo, DefaultEventTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DefaultEventTag_MetaData), NewProp_DefaultEventTag_MetaData) }; // 1298103297
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_HoldActivationType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_HoldActivationType = { "HoldActivationType", nullptr, (EPropertyFlags)0x0020080000010015, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UInputHandler_DefaultHoldCombo, HoldActivationType), Z_Construct_UEnum_NinjaInput_EDefaultHoldComboActivationType, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HoldActivationType_MetaData), NewProp_HoldActivationType_MetaData) }; // 189292515
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_HoldAbilityTag = { "HoldAbilityTag", nullptr, (EPropertyFlags)0x0020080000010015, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UInputHandler_DefaultHoldCombo, HoldAbilityTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HoldAbilityTag_MetaData), NewProp_HoldAbilityTag_MetaData) }; // 1298103297
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_HoldEventTag = { "HoldEventTag", nullptr, (EPropertyFlags)0x0020080000010015, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UInputHandler_DefaultHoldCombo, HoldEventTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HoldEventTag_MetaData), NewProp_HoldEventTag_MetaData) }; // 1298103297
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_ComboActivationType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_ComboActivationType = { "ComboActivationType", nullptr, (EPropertyFlags)0x0020080000010015, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UInputHandler_DefaultHoldCombo, ComboActivationType), Z_Construct_UEnum_NinjaInput_EDefaultHoldComboActivationType, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ComboActivationType_MetaData), NewProp_ComboActivationType_MetaData) }; // 189292515
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_ComboAbilityTag = { "ComboAbilityTag", nullptr, (EPropertyFlags)0x0020080000010015, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UInputHandler_DefaultHoldCombo, ComboAbilityTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ComboAbilityTag_MetaData), NewProp_ComboAbilityTag_MetaData) }; // 1298103297
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_ComboEventTag = { "ComboEventTag", nullptr, (EPropertyFlags)0x0020080000010015, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UInputHandler_DefaultHoldCombo, ComboEventTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ComboEventTag_MetaData), NewProp_ComboEventTag_MetaData) }; // 1298103297
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_ComboHoldActivationType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_ComboHoldActivationType = { "ComboHoldActivationType", nullptr, (EPropertyFlags)0x0020080000010015, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UInputHandler_DefaultHoldCombo, ComboHoldActivationType), Z_Construct_UEnum_NinjaInput_EDefaultHoldComboActivationType, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ComboHoldActivationType_MetaData), NewProp_ComboHoldActivationType_MetaData) }; // 189292515
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_ComboHoldAbilityTag = { "ComboHoldAbilityTag", nullptr, (EPropertyFlags)0x0020080000010015, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UInputHandler_DefaultHoldCombo, ComboHoldAbilityTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ComboHoldAbilityTag_MetaData), NewProp_ComboHoldAbilityTag_MetaData) }; // 1298103297
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_ComboHoldEventTag = { "ComboHoldEventTag", nullptr, (EPropertyFlags)0x0020080000010015, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UInputHandler_DefaultHoldCombo, ComboHoldEventTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ComboHoldEventTag_MetaData), NewProp_ComboHoldEventTag_MetaData) }; // 1298103297
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_ComboDefaultActivationType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_ComboDefaultActivationType = { "ComboDefaultActivationType", nullptr, (EPropertyFlags)0x0020080000010015, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UInputHandler_DefaultHoldCombo, ComboDefaultActivationType), Z_Construct_UEnum_NinjaInput_EDefaultHoldComboActivationType, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ComboDefaultActivationType_MetaData), NewProp_ComboDefaultActivationType_MetaData) }; // 189292515
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_ComboDefaultAbilityTag = { "ComboDefaultAbilityTag", nullptr, (EPropertyFlags)0x0020080000010015, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UInputHandler_DefaultHoldCombo, ComboDefaultAbilityTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ComboDefaultAbilityTag_MetaData), NewProp_ComboDefaultAbilityTag_MetaData) }; // 1298103297
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_ComboDefaultEventTag = { "ComboDefaultEventTag", nullptr, (EPropertyFlags)0x0020080000010015, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UInputHandler_DefaultHoldCombo, ComboDefaultEventTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ComboDefaultEventTag_MetaData), NewProp_ComboDefaultEventTag_MetaData) }; // 1298103297
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_StartActivationType_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_StartActivationType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_StartAbilityTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_StartEventTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_DefaultActivationType_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_DefaultActivationType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_DefaultAbilityTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_DefaultEventTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_HoldActivationType_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_HoldActivationType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_HoldAbilityTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_HoldEventTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_ComboActivationType_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_ComboActivationType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_ComboAbilityTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_ComboEventTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_ComboHoldActivationType_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_ComboHoldActivationType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_ComboHoldAbilityTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_ComboHoldEventTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_ComboDefaultActivationType_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_ComboDefaultActivationType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_ComboDefaultAbilityTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::NewProp_ComboDefaultEventTag,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UNinjaInputHandler,
	(UObject* (*)())Z_Construct_UPackage__Script_NinjaInput,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::ClassParams = {
	&UInputHandler_DefaultHoldCombo::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::PropPointers),
	0,
	0x003010A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::Class_MetaDataParams), Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UInputHandler_DefaultHoldCombo()
{
	if (!Z_Registration_Info_UClass_UInputHandler_DefaultHoldCombo.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UInputHandler_DefaultHoldCombo.OuterSingleton, Z_Construct_UClass_UInputHandler_DefaultHoldCombo_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UInputHandler_DefaultHoldCombo.OuterSingleton;
}
template<> NINJAINPUT_API UClass* StaticClass<UInputHandler_DefaultHoldCombo>()
{
	return UInputHandler_DefaultHoldCombo::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UInputHandler_DefaultHoldCombo);
UInputHandler_DefaultHoldCombo::~UInputHandler_DefaultHoldCombo() {}
// End Class UInputHandler_DefaultHoldCombo

// Begin Registration
struct Z_CompiledInDeferFile_FID_SDK_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_DefaultHoldCombo_h_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ EDefaultHoldComboActivationRole_StaticEnum, TEXT("EDefaultHoldComboActivationRole"), &Z_Registration_Info_UEnum_EDefaultHoldComboActivationRole, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3620820296U) },
		{ EDefaultHoldComboActivationType_StaticEnum, TEXT("EDefaultHoldComboActivationType"), &Z_Registration_Info_UEnum_EDefaultHoldComboActivationType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 189292515U) },
	};
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FDefaultHoldComboState::StaticStruct, Z_Construct_UScriptStruct_FDefaultHoldComboState_Statics::NewStructOps, TEXT("DefaultHoldComboState"), &Z_Registration_Info_UScriptStruct_DefaultHoldComboState, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FDefaultHoldComboState), 787310278U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UInputHandler_DefaultHoldCombo, UInputHandler_DefaultHoldCombo::StaticClass, TEXT("UInputHandler_DefaultHoldCombo"), &Z_Registration_Info_UClass_UInputHandler_DefaultHoldCombo, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UInputHandler_DefaultHoldCombo), 4291732014U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_SDK_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_DefaultHoldCombo_h_3565048260(TEXT("/Script/NinjaInput"),
	Z_CompiledInDeferFile_FID_SDK_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_DefaultHoldCombo_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_SDK_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_DefaultHoldCombo_h_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_SDK_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_DefaultHoldCombo_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_SDK_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_DefaultHoldCombo_h_Statics::ScriptStructInfo),
	Z_CompiledInDeferFile_FID_SDK_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_DefaultHoldCombo_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_SDK_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_DefaultHoldCombo_h_Statics::EnumInfo));
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
