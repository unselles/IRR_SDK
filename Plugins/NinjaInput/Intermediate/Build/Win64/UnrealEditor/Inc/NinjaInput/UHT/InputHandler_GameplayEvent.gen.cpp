// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NinjaInput/Public/InputHandlers/InputHandler_GameplayEvent.h"
#include "EnhancedInput/Public/InputActionValue.h"
#include "Runtime/GameplayTags/Classes/GameplayTagContainer.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeInputHandler_GameplayEvent() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UObject_NoRegister();
ENHANCEDINPUT_API UClass* Z_Construct_UClass_UInputAction_NoRegister();
ENHANCEDINPUT_API UScriptStruct* Z_Construct_UScriptStruct_FInputActionValue();
GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTag();
GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTagContainer();
NINJAINPUT_API UClass* Z_Construct_UClass_UInputHandler_GameplayEvent();
NINJAINPUT_API UClass* Z_Construct_UClass_UInputHandler_GameplayEvent_NoRegister();
NINJAINPUT_API UClass* Z_Construct_UClass_UNinjaInputHandler();
NINJAINPUT_API UClass* Z_Construct_UClass_UNinjaInputManagerComponent_NoRegister();
UPackage* Z_Construct_UPackage__Script_NinjaInput();
// End Cross Module References

// Begin Class UInputHandler_GameplayEvent Function CanSendGameplayEvent
struct InputHandler_GameplayEvent_eventCanSendGameplayEvent_Parms
{
	UNinjaInputManagerComponent* Manager;
	FGameplayTag GameplayEventTag;
	FInputActionValue Value;
	const UInputAction* InputAction;
	bool ReturnValue;

	/** Constructor, initializes return property only **/
	InputHandler_GameplayEvent_eventCanSendGameplayEvent_Parms()
		: ReturnValue(false)
	{
	}
};
static FName NAME_UInputHandler_GameplayEvent_CanSendGameplayEvent = FName(TEXT("CanSendGameplayEvent"));
bool UInputHandler_GameplayEvent::CanSendGameplayEvent(UNinjaInputManagerComponent* Manager, FGameplayTag GameplayEventTag, FInputActionValue const& Value, const UInputAction* InputAction) const
{
	InputHandler_GameplayEvent_eventCanSendGameplayEvent_Parms Parms;
	Parms.Manager=Manager;
	Parms.GameplayEventTag=GameplayEventTag;
	Parms.Value=Value;
	Parms.InputAction=InputAction;
	const_cast<UInputHandler_GameplayEvent*>(this)->ProcessEvent(FindFunctionChecked(NAME_UInputHandler_GameplayEvent_CanSendGameplayEvent),&Parms);
	return !!Parms.ReturnValue;
}
struct Z_Construct_UFunction_UInputHandler_GameplayEvent_CanSendGameplayEvent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Gameplay Event" },
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_GameplayEvent.h" },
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
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Manager;
	static const UECodeGen_Private::FStructPropertyParams NewProp_GameplayEventTag;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Value;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InputAction;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UInputHandler_GameplayEvent_CanSendGameplayEvent_Statics::NewProp_Manager = { "Manager", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_GameplayEvent_eventCanSendGameplayEvent_Parms, Manager), Z_Construct_UClass_UNinjaInputManagerComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Manager_MetaData), NewProp_Manager_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UInputHandler_GameplayEvent_CanSendGameplayEvent_Statics::NewProp_GameplayEventTag = { "GameplayEventTag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_GameplayEvent_eventCanSendGameplayEvent_Parms, GameplayEventTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 1298103297
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UInputHandler_GameplayEvent_CanSendGameplayEvent_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_GameplayEvent_eventCanSendGameplayEvent_Parms, Value), Z_Construct_UScriptStruct_FInputActionValue, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) }; // 494646648
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UInputHandler_GameplayEvent_CanSendGameplayEvent_Statics::NewProp_InputAction = { "InputAction", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_GameplayEvent_eventCanSendGameplayEvent_Parms, InputAction), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InputAction_MetaData), NewProp_InputAction_MetaData) };
void Z_Construct_UFunction_UInputHandler_GameplayEvent_CanSendGameplayEvent_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((InputHandler_GameplayEvent_eventCanSendGameplayEvent_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UInputHandler_GameplayEvent_CanSendGameplayEvent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(InputHandler_GameplayEvent_eventCanSendGameplayEvent_Parms), &Z_Construct_UFunction_UInputHandler_GameplayEvent_CanSendGameplayEvent_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UInputHandler_GameplayEvent_CanSendGameplayEvent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_GameplayEvent_CanSendGameplayEvent_Statics::NewProp_Manager,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_GameplayEvent_CanSendGameplayEvent_Statics::NewProp_GameplayEventTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_GameplayEvent_CanSendGameplayEvent_Statics::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_GameplayEvent_CanSendGameplayEvent_Statics::NewProp_InputAction,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_GameplayEvent_CanSendGameplayEvent_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_GameplayEvent_CanSendGameplayEvent_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UInputHandler_GameplayEvent_CanSendGameplayEvent_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UInputHandler_GameplayEvent, nullptr, "CanSendGameplayEvent", nullptr, nullptr, Z_Construct_UFunction_UInputHandler_GameplayEvent_CanSendGameplayEvent_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_GameplayEvent_CanSendGameplayEvent_Statics::PropPointers), sizeof(InputHandler_GameplayEvent_eventCanSendGameplayEvent_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x48480C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_GameplayEvent_CanSendGameplayEvent_Statics::Function_MetaDataParams), Z_Construct_UFunction_UInputHandler_GameplayEvent_CanSendGameplayEvent_Statics::Function_MetaDataParams) };
static_assert(sizeof(InputHandler_GameplayEvent_eventCanSendGameplayEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UInputHandler_GameplayEvent_CanSendGameplayEvent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UInputHandler_GameplayEvent_CanSendGameplayEvent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UInputHandler_GameplayEvent::execCanSendGameplayEvent)
{
	P_GET_OBJECT(UNinjaInputManagerComponent,Z_Param_Manager);
	P_GET_STRUCT(FGameplayTag,Z_Param_GameplayEventTag);
	P_GET_STRUCT_REF(FInputActionValue,Z_Param_Out_Value);
	P_GET_OBJECT(UInputAction,Z_Param_InputAction);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->CanSendGameplayEvent_Implementation(Z_Param_Manager,Z_Param_GameplayEventTag,Z_Param_Out_Value,Z_Param_InputAction);
	P_NATIVE_END;
}
// End Class UInputHandler_GameplayEvent Function CanSendGameplayEvent

// Begin Class UInputHandler_GameplayEvent Function GetInstigatorTags
struct InputHandler_GameplayEvent_eventGetInstigatorTags_Parms
{
	FGameplayTagContainer ReturnValue;
};
static FName NAME_UInputHandler_GameplayEvent_GetInstigatorTags = FName(TEXT("GetInstigatorTags"));
FGameplayTagContainer UInputHandler_GameplayEvent::GetInstigatorTags() const
{
	InputHandler_GameplayEvent_eventGetInstigatorTags_Parms Parms;
	const_cast<UInputHandler_GameplayEvent*>(this)->ProcessEvent(FindFunctionChecked(NAME_UInputHandler_GameplayEvent_GetInstigatorTags),&Parms);
	return Parms.ReturnValue;
}
struct Z_Construct_UFunction_UInputHandler_GameplayEvent_GetInstigatorTags_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Gameplay Event" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Tags adds as Instigator Tags in the payload. */" },
#endif
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_GameplayEvent.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Tags adds as Instigator Tags in the payload." },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UInputHandler_GameplayEvent_GetInstigatorTags_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_GameplayEvent_eventGetInstigatorTags_Parms, ReturnValue), Z_Construct_UScriptStruct_FGameplayTagContainer, METADATA_PARAMS(0, nullptr) }; // 3352185621
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UInputHandler_GameplayEvent_GetInstigatorTags_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_GameplayEvent_GetInstigatorTags_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_GameplayEvent_GetInstigatorTags_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UInputHandler_GameplayEvent_GetInstigatorTags_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UInputHandler_GameplayEvent, nullptr, "GetInstigatorTags", nullptr, nullptr, Z_Construct_UFunction_UInputHandler_GameplayEvent_GetInstigatorTags_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_GameplayEvent_GetInstigatorTags_Statics::PropPointers), sizeof(InputHandler_GameplayEvent_eventGetInstigatorTags_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x48080C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_GameplayEvent_GetInstigatorTags_Statics::Function_MetaDataParams), Z_Construct_UFunction_UInputHandler_GameplayEvent_GetInstigatorTags_Statics::Function_MetaDataParams) };
static_assert(sizeof(InputHandler_GameplayEvent_eventGetInstigatorTags_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UInputHandler_GameplayEvent_GetInstigatorTags()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UInputHandler_GameplayEvent_GetInstigatorTags_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UInputHandler_GameplayEvent::execGetInstigatorTags)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FGameplayTagContainer*)Z_Param__Result=P_THIS->GetInstigatorTags_Implementation();
	P_NATIVE_END;
}
// End Class UInputHandler_GameplayEvent Function GetInstigatorTags

// Begin Class UInputHandler_GameplayEvent Function GetOptionalObject2
struct InputHandler_GameplayEvent_eventGetOptionalObject2_Parms
{
	const UObject* ReturnValue;

	/** Constructor, initializes return property only **/
	InputHandler_GameplayEvent_eventGetOptionalObject2_Parms()
		: ReturnValue(NULL)
	{
	}
};
static FName NAME_UInputHandler_GameplayEvent_GetOptionalObject2 = FName(TEXT("GetOptionalObject2"));
const UObject* UInputHandler_GameplayEvent::GetOptionalObject2() const
{
	InputHandler_GameplayEvent_eventGetOptionalObject2_Parms Parms;
	const_cast<UInputHandler_GameplayEvent*>(this)->ProcessEvent(FindFunctionChecked(NAME_UInputHandler_GameplayEvent_GetOptionalObject2),&Parms);
	return Parms.ReturnValue;
}
struct Z_Construct_UFunction_UInputHandler_GameplayEvent_GetOptionalObject2_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Gameplay Event" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Provides a secondary optional object. */" },
#endif
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_GameplayEvent.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Provides a secondary optional object." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UInputHandler_GameplayEvent_GetOptionalObject2_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000582, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_GameplayEvent_eventGetOptionalObject2_Parms, ReturnValue), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UInputHandler_GameplayEvent_GetOptionalObject2_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_GameplayEvent_GetOptionalObject2_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_GameplayEvent_GetOptionalObject2_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UInputHandler_GameplayEvent_GetOptionalObject2_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UInputHandler_GameplayEvent, nullptr, "GetOptionalObject2", nullptr, nullptr, Z_Construct_UFunction_UInputHandler_GameplayEvent_GetOptionalObject2_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_GameplayEvent_GetOptionalObject2_Statics::PropPointers), sizeof(InputHandler_GameplayEvent_eventGetOptionalObject2_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x48080C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_GameplayEvent_GetOptionalObject2_Statics::Function_MetaDataParams), Z_Construct_UFunction_UInputHandler_GameplayEvent_GetOptionalObject2_Statics::Function_MetaDataParams) };
static_assert(sizeof(InputHandler_GameplayEvent_eventGetOptionalObject2_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UInputHandler_GameplayEvent_GetOptionalObject2()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UInputHandler_GameplayEvent_GetOptionalObject2_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UInputHandler_GameplayEvent::execGetOptionalObject2)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(const UObject**)Z_Param__Result=P_THIS->GetOptionalObject2_Implementation();
	P_NATIVE_END;
}
// End Class UInputHandler_GameplayEvent Function GetOptionalObject2

// Begin Class UInputHandler_GameplayEvent Function GetTargetTags
struct InputHandler_GameplayEvent_eventGetTargetTags_Parms
{
	FGameplayTagContainer ReturnValue;
};
static FName NAME_UInputHandler_GameplayEvent_GetTargetTags = FName(TEXT("GetTargetTags"));
FGameplayTagContainer UInputHandler_GameplayEvent::GetTargetTags() const
{
	InputHandler_GameplayEvent_eventGetTargetTags_Parms Parms;
	const_cast<UInputHandler_GameplayEvent*>(this)->ProcessEvent(FindFunctionChecked(NAME_UInputHandler_GameplayEvent_GetTargetTags),&Parms);
	return Parms.ReturnValue;
}
struct Z_Construct_UFunction_UInputHandler_GameplayEvent_GetTargetTags_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Gameplay Event" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Tags adds as Target Tags in the payload. */" },
#endif
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_GameplayEvent.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Tags adds as Target Tags in the payload." },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UInputHandler_GameplayEvent_GetTargetTags_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_GameplayEvent_eventGetTargetTags_Parms, ReturnValue), Z_Construct_UScriptStruct_FGameplayTagContainer, METADATA_PARAMS(0, nullptr) }; // 3352185621
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UInputHandler_GameplayEvent_GetTargetTags_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_GameplayEvent_GetTargetTags_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_GameplayEvent_GetTargetTags_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UInputHandler_GameplayEvent_GetTargetTags_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UInputHandler_GameplayEvent, nullptr, "GetTargetTags", nullptr, nullptr, Z_Construct_UFunction_UInputHandler_GameplayEvent_GetTargetTags_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_GameplayEvent_GetTargetTags_Statics::PropPointers), sizeof(InputHandler_GameplayEvent_eventGetTargetTags_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x48080C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_GameplayEvent_GetTargetTags_Statics::Function_MetaDataParams), Z_Construct_UFunction_UInputHandler_GameplayEvent_GetTargetTags_Statics::Function_MetaDataParams) };
static_assert(sizeof(InputHandler_GameplayEvent_eventGetTargetTags_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UInputHandler_GameplayEvent_GetTargetTags()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UInputHandler_GameplayEvent_GetTargetTags_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UInputHandler_GameplayEvent::execGetTargetTags)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FGameplayTagContainer*)Z_Param__Result=P_THIS->GetTargetTags_Implementation();
	P_NATIVE_END;
}
// End Class UInputHandler_GameplayEvent Function GetTargetTags

// Begin Class UInputHandler_GameplayEvent Function SendGameplayEvent
struct Z_Construct_UFunction_UInputHandler_GameplayEvent_SendGameplayEvent_Statics
{
	struct InputHandler_GameplayEvent_eventSendGameplayEvent_Parms
	{
		UNinjaInputManagerComponent* Manager;
		FGameplayTag GameplayEventTag;
		FInputActionValue Value;
		const UInputAction* InputAction;
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Ninja Input|Handlers|Send Gameplay Event" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Sends a gameplay event using the internal functions to build the payload.\n\x09 *\n\x09 * @param Manager\n\x09 *\x09\x09Input Manager that is responsible for this handler execution.\n\x09 *\x09\x09\n\x09 * @param GameplayEventTag\n\x09 *\x09\x09""Actual tag to use. This would usually be the one set in the instance, but we\n\x09 *\x09\x09want to have a flexibility to send multiple events from the same handler.\n\x09 *\n\x09 * @param Value\n\x09 *\x09\x09Incoming value that will be used as the event magnitude.\n\x09 *\n\x09 * @param InputAction\n\x09 *\x09\x09Input Action used as te first Optional Object.\n\x09 *\x09\x09\n\x09 * @return\n\x09 *\x09\x09Number of activations from the Gameplay Event.\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_GameplayEvent.h" },
		{ "ReturnDisplayName", "Activations" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Sends a gameplay event using the internal functions to build the payload.\n\n@param Manager\n             Input Manager that is responsible for this handler execution.\n\n@param GameplayEventTag\n             Actual tag to use. This would usually be the one set in the instance, but we\n             want to have a flexibility to send multiple events from the same handler.\n\n@param Value\n             Incoming value that will be used as the event magnitude.\n\n@param InputAction\n             Input Action used as te first Optional Object.\n\n@return\n             Number of activations from the Gameplay Event." },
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
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Manager;
	static const UECodeGen_Private::FStructPropertyParams NewProp_GameplayEventTag;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Value;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InputAction;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UInputHandler_GameplayEvent_SendGameplayEvent_Statics::NewProp_Manager = { "Manager", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_GameplayEvent_eventSendGameplayEvent_Parms, Manager), Z_Construct_UClass_UNinjaInputManagerComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Manager_MetaData), NewProp_Manager_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UInputHandler_GameplayEvent_SendGameplayEvent_Statics::NewProp_GameplayEventTag = { "GameplayEventTag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_GameplayEvent_eventSendGameplayEvent_Parms, GameplayEventTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 1298103297
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UInputHandler_GameplayEvent_SendGameplayEvent_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_GameplayEvent_eventSendGameplayEvent_Parms, Value), Z_Construct_UScriptStruct_FInputActionValue, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) }; // 494646648
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UInputHandler_GameplayEvent_SendGameplayEvent_Statics::NewProp_InputAction = { "InputAction", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_GameplayEvent_eventSendGameplayEvent_Parms, InputAction), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InputAction_MetaData), NewProp_InputAction_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UInputHandler_GameplayEvent_SendGameplayEvent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputHandler_GameplayEvent_eventSendGameplayEvent_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UInputHandler_GameplayEvent_SendGameplayEvent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_GameplayEvent_SendGameplayEvent_Statics::NewProp_Manager,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_GameplayEvent_SendGameplayEvent_Statics::NewProp_GameplayEventTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_GameplayEvent_SendGameplayEvent_Statics::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_GameplayEvent_SendGameplayEvent_Statics::NewProp_InputAction,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputHandler_GameplayEvent_SendGameplayEvent_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_GameplayEvent_SendGameplayEvent_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UInputHandler_GameplayEvent_SendGameplayEvent_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UInputHandler_GameplayEvent, nullptr, "SendGameplayEvent", nullptr, nullptr, Z_Construct_UFunction_UInputHandler_GameplayEvent_SendGameplayEvent_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_GameplayEvent_SendGameplayEvent_Statics::PropPointers), sizeof(Z_Construct_UFunction_UInputHandler_GameplayEvent_SendGameplayEvent_Statics::InputHandler_GameplayEvent_eventSendGameplayEvent_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x44480401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputHandler_GameplayEvent_SendGameplayEvent_Statics::Function_MetaDataParams), Z_Construct_UFunction_UInputHandler_GameplayEvent_SendGameplayEvent_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UInputHandler_GameplayEvent_SendGameplayEvent_Statics::InputHandler_GameplayEvent_eventSendGameplayEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UInputHandler_GameplayEvent_SendGameplayEvent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UInputHandler_GameplayEvent_SendGameplayEvent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UInputHandler_GameplayEvent::execSendGameplayEvent)
{
	P_GET_OBJECT(UNinjaInputManagerComponent,Z_Param_Manager);
	P_GET_STRUCT(FGameplayTag,Z_Param_GameplayEventTag);
	P_GET_STRUCT_REF(FInputActionValue,Z_Param_Out_Value);
	P_GET_OBJECT(UInputAction,Z_Param_InputAction);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->SendGameplayEvent(Z_Param_Manager,Z_Param_GameplayEventTag,Z_Param_Out_Value,Z_Param_InputAction);
	P_NATIVE_END;
}
// End Class UInputHandler_GameplayEvent Function SendGameplayEvent

// Begin Class UInputHandler_GameplayEvent
void UInputHandler_GameplayEvent::StaticRegisterNativesUInputHandler_GameplayEvent()
{
	UClass* Class = UInputHandler_GameplayEvent::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "CanSendGameplayEvent", &UInputHandler_GameplayEvent::execCanSendGameplayEvent },
		{ "GetInstigatorTags", &UInputHandler_GameplayEvent::execGetInstigatorTags },
		{ "GetOptionalObject2", &UInputHandler_GameplayEvent::execGetOptionalObject2 },
		{ "GetTargetTags", &UInputHandler_GameplayEvent::execGetTargetTags },
		{ "SendGameplayEvent", &UInputHandler_GameplayEvent::execSendGameplayEvent },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UInputHandler_GameplayEvent);
UClass* Z_Construct_UClass_UInputHandler_GameplayEvent_NoRegister()
{
	return UInputHandler_GameplayEvent::StaticClass();
}
struct Z_Construct_UClass_UInputHandler_GameplayEvent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * Triggers a Gameplay Event.\n *\n * The Value and Action are sent in the Gameplay Event as Magnitude and the first Additional Object,\n * so they can be accessed by Gameplay Abilities interested in those values.\n */" },
#endif
		{ "DisplayName", "GAS: Send Gameplay Event" },
		{ "IncludePath", "InputHandlers/InputHandler_GameplayEvent.h" },
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_GameplayEvent.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Triggers a Gameplay Event.\n\nThe Value and Action are sent in the Gameplay Event as Magnitude and the first Additional Object,\nso they can be accessed by Gameplay Abilities interested in those values." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EventTag_MetaData[] = {
		{ "Category", "Gameplay Event" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Gameplay Tag representing the event to broadcast. */" },
#endif
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_GameplayEvent.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Gameplay Tag representing the event to broadcast." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bOverrideMagnitude_MetaData[] = {
		{ "Category", "Gameplay Event" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Determines if the default magnitude should be overriden. */" },
#endif
		{ "InlineEditConditionToggle", "" },
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_GameplayEvent.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Determines if the default magnitude should be overriden." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Magnitude_MetaData[] = {
		{ "Category", "Gameplay Event" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Value to override the default magnitude. By default, the Input Value magnitude is used. */" },
#endif
		{ "EditCondition", "bOverrideMagnitude" },
		{ "ModuleRelativePath", "Public/InputHandlers/InputHandler_GameplayEvent.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Value to override the default magnitude. By default, the Input Value magnitude is used." },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_EventTag;
	static void NewProp_bOverrideMagnitude_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bOverrideMagnitude;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Magnitude;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UInputHandler_GameplayEvent_CanSendGameplayEvent, "CanSendGameplayEvent" }, // 4082170544
		{ &Z_Construct_UFunction_UInputHandler_GameplayEvent_GetInstigatorTags, "GetInstigatorTags" }, // 2172682219
		{ &Z_Construct_UFunction_UInputHandler_GameplayEvent_GetOptionalObject2, "GetOptionalObject2" }, // 3926233632
		{ &Z_Construct_UFunction_UInputHandler_GameplayEvent_GetTargetTags, "GetTargetTags" }, // 2629658532
		{ &Z_Construct_UFunction_UInputHandler_GameplayEvent_SendGameplayEvent, "SendGameplayEvent" }, // 3191968008
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UInputHandler_GameplayEvent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UInputHandler_GameplayEvent_Statics::NewProp_EventTag = { "EventTag", nullptr, (EPropertyFlags)0x0020080000010015, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UInputHandler_GameplayEvent, EventTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EventTag_MetaData), NewProp_EventTag_MetaData) }; // 1298103297
void Z_Construct_UClass_UInputHandler_GameplayEvent_Statics::NewProp_bOverrideMagnitude_SetBit(void* Obj)
{
	((UInputHandler_GameplayEvent*)Obj)->bOverrideMagnitude = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UInputHandler_GameplayEvent_Statics::NewProp_bOverrideMagnitude = { "bOverrideMagnitude", nullptr, (EPropertyFlags)0x0020080000010015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UInputHandler_GameplayEvent), &Z_Construct_UClass_UInputHandler_GameplayEvent_Statics::NewProp_bOverrideMagnitude_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bOverrideMagnitude_MetaData), NewProp_bOverrideMagnitude_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UInputHandler_GameplayEvent_Statics::NewProp_Magnitude = { "Magnitude", nullptr, (EPropertyFlags)0x0020080000010015, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UInputHandler_GameplayEvent, Magnitude), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Magnitude_MetaData), NewProp_Magnitude_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UInputHandler_GameplayEvent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UInputHandler_GameplayEvent_Statics::NewProp_EventTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UInputHandler_GameplayEvent_Statics::NewProp_bOverrideMagnitude,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UInputHandler_GameplayEvent_Statics::NewProp_Magnitude,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UInputHandler_GameplayEvent_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UInputHandler_GameplayEvent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UNinjaInputHandler,
	(UObject* (*)())Z_Construct_UPackage__Script_NinjaInput,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UInputHandler_GameplayEvent_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UInputHandler_GameplayEvent_Statics::ClassParams = {
	&UInputHandler_GameplayEvent::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UInputHandler_GameplayEvent_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UInputHandler_GameplayEvent_Statics::PropPointers),
	0,
	0x003010A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UInputHandler_GameplayEvent_Statics::Class_MetaDataParams), Z_Construct_UClass_UInputHandler_GameplayEvent_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UInputHandler_GameplayEvent()
{
	if (!Z_Registration_Info_UClass_UInputHandler_GameplayEvent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UInputHandler_GameplayEvent.OuterSingleton, Z_Construct_UClass_UInputHandler_GameplayEvent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UInputHandler_GameplayEvent.OuterSingleton;
}
template<> NINJAINPUT_API UClass* StaticClass<UInputHandler_GameplayEvent>()
{
	return UInputHandler_GameplayEvent::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UInputHandler_GameplayEvent);
UInputHandler_GameplayEvent::~UInputHandler_GameplayEvent() {}
// End Class UInputHandler_GameplayEvent

// Begin Registration
struct Z_CompiledInDeferFile_FID_SDK_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_GameplayEvent_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UInputHandler_GameplayEvent, UInputHandler_GameplayEvent::StaticClass, TEXT("UInputHandler_GameplayEvent"), &Z_Registration_Info_UClass_UInputHandler_GameplayEvent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UInputHandler_GameplayEvent), 65382323U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_SDK_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_GameplayEvent_h_185996144(TEXT("/Script/NinjaInput"),
	Z_CompiledInDeferFile_FID_SDK_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_GameplayEvent_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_SDK_Plugins_NinjaInput_Source_NinjaInput_Public_InputHandlers_InputHandler_GameplayEvent_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
