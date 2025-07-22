// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NinjaInput/Public/Interfaces/InputBufferInterface.h"
#include "NinjaInput/Public/Types/FBufferedInputCommand.h"
#include "Runtime/GameplayTags/Classes/GameplayTagContainer.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeInputBufferInterface() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UInterface();
GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTag();
NINJAINPUT_API UClass* Z_Construct_UClass_UInputBufferInterface();
NINJAINPUT_API UClass* Z_Construct_UClass_UInputBufferInterface_NoRegister();
NINJAINPUT_API UScriptStruct* Z_Construct_UScriptStruct_FBufferedInputCommand();
UPackage* Z_Construct_UPackage__Script_NinjaInput();
// End Cross Module References

// Begin Interface UInputBufferInterface Function BufferInputCommands
struct InputBufferInterface_eventBufferInputCommands_Parms
{
	TArray<FBufferedInputCommand> InputCommandsForAction;
};
void IInputBufferInterface::BufferInputCommands(TArray<FBufferedInputCommand>& InputCommandsForAction)
{
	check(0 && "Do not directly call Event functions in Interfaces. Call Execute_BufferInputCommands instead.");
}
static FName NAME_UInputBufferInterface_BufferInputCommands = FName(TEXT("BufferInputCommands"));
void IInputBufferInterface::Execute_BufferInputCommands(UObject* O, TArray<FBufferedInputCommand>& InputCommandsForAction)
{
	check(O != NULL);
	check(O->GetClass()->ImplementsInterface(UInputBufferInterface::StaticClass()));
	InputBufferInterface_eventBufferInputCommands_Parms Parms;
	UFunction* const Func = O->FindFunction(NAME_UInputBufferInterface_BufferInputCommands);
	if (Func)
	{
		Parms.InputCommandsForAction=InputCommandsForAction;
		O->ProcessEvent(Func, &Parms);
		InputCommandsForAction=Parms.InputCommandsForAction;
	}
	else if (auto I = (IInputBufferInterface*)(O->GetNativeInterfaceAddress(UInputBufferInterface::StaticClass())))
	{
		I->BufferInputCommands_Implementation(InputCommandsForAction);
	}
}
struct Z_Construct_UFunction_UInputBufferInterface_BufferInputCommands_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Input Buffer Interface" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n     * Adds an array of commands to the Input Buffer.\n     *\n     * All these commands were originated from the same accepted Input Action and actually\n     * represent the outcome of one Input Action Event.\n     *\n     * @param InputCommandsForAction\n     *      Input command to be added to the Buffer. The implementation can decide on its own\n     *      policy to add/override/queue commands as per current design requirements.\n     */" },
#endif
		{ "ModuleRelativePath", "Public/Interfaces/InputBufferInterface.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Adds an array of commands to the Input Buffer.\n\nAll these commands were originated from the same accepted Input Action and actually\nrepresent the outcome of one Input Action Event.\n\n@param InputCommandsForAction\n     Input command to be added to the Buffer. The implementation can decide on its own\n     policy to add/override/queue commands as per current design requirements." },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_InputCommandsForAction_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_InputCommandsForAction;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UInputBufferInterface_BufferInputCommands_Statics::NewProp_InputCommandsForAction_Inner = { "InputCommandsForAction", nullptr, (EPropertyFlags)0x0000008000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FBufferedInputCommand, METADATA_PARAMS(0, nullptr) }; // 1659638096
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UInputBufferInterface_BufferInputCommands_Statics::NewProp_InputCommandsForAction = { "InputCommandsForAction", nullptr, (EPropertyFlags)0x0010008000000180, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputBufferInterface_eventBufferInputCommands_Parms, InputCommandsForAction), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) }; // 1659638096
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UInputBufferInterface_BufferInputCommands_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputBufferInterface_BufferInputCommands_Statics::NewProp_InputCommandsForAction_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputBufferInterface_BufferInputCommands_Statics::NewProp_InputCommandsForAction,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputBufferInterface_BufferInputCommands_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UInputBufferInterface_BufferInputCommands_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UInputBufferInterface, nullptr, "BufferInputCommands", nullptr, nullptr, Z_Construct_UFunction_UInputBufferInterface_BufferInputCommands_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UInputBufferInterface_BufferInputCommands_Statics::PropPointers), sizeof(InputBufferInterface_eventBufferInputCommands_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x0C420C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputBufferInterface_BufferInputCommands_Statics::Function_MetaDataParams), Z_Construct_UFunction_UInputBufferInterface_BufferInputCommands_Statics::Function_MetaDataParams) };
static_assert(sizeof(InputBufferInterface_eventBufferInputCommands_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UInputBufferInterface_BufferInputCommands()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UInputBufferInterface_BufferInputCommands_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(IInputBufferInterface::execBufferInputCommands)
{
	P_GET_TARRAY_REF(FBufferedInputCommand,Z_Param_Out_InputCommandsForAction);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->BufferInputCommands_Implementation(Z_Param_Out_InputCommandsForAction);
	P_NATIVE_END;
}
// End Interface UInputBufferInterface Function BufferInputCommands

// Begin Interface UInputBufferInterface Function CloseInputBuffer
struct InputBufferInterface_eventCloseInputBuffer_Parms
{
	FGameplayTag ChannelTag;
	bool bCancelled;
};
void IInputBufferInterface::CloseInputBuffer(FGameplayTag ChannelTag, bool bCancelled)
{
	check(0 && "Do not directly call Event functions in Interfaces. Call Execute_CloseInputBuffer instead.");
}
static FName NAME_UInputBufferInterface_CloseInputBuffer = FName(TEXT("CloseInputBuffer"));
void IInputBufferInterface::Execute_CloseInputBuffer(UObject* O, FGameplayTag ChannelTag, bool bCancelled)
{
	check(O != NULL);
	check(O->GetClass()->ImplementsInterface(UInputBufferInterface::StaticClass()));
	InputBufferInterface_eventCloseInputBuffer_Parms Parms;
	UFunction* const Func = O->FindFunction(NAME_UInputBufferInterface_CloseInputBuffer);
	if (Func)
	{
		Parms.ChannelTag=ChannelTag;
		Parms.bCancelled=bCancelled;
		O->ProcessEvent(Func, &Parms);
	}
	else if (auto I = (IInputBufferInterface*)(O->GetNativeInterfaceAddress(UInputBufferInterface::StaticClass())))
	{
		I->CloseInputBuffer_Implementation(ChannelTag,bCancelled);
	}
}
struct Z_Construct_UFunction_UInputBufferInterface_CloseInputBuffer_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Input Buffer Interface" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n     * Closes the Input Buffer and executes the buffered action.\n     *\n     * @param ChannelTag\n     *\x09\x09The Channel that has to be closed. Any command stored in the channel will be executed,\n     *\x09\x09""as long as the buffer is successfuly closed (it was not \"cancelled\").\n     *\x09\x09\n     * @param bCancelled\n     *      Informs if the buffer was cancelled when, for example the Animation Notify\n     *      State ended without reaching the expected number of frames.\n     */" },
#endif
		{ "CPP_Default_bCancelled", "false" },
		{ "CPP_Default_ChannelTag", "()" },
		{ "ModuleRelativePath", "Public/Interfaces/InputBufferInterface.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Closes the Input Buffer and executes the buffered action.\n\n@param ChannelTag\n        The Channel that has to be closed. Any command stored in the channel will be executed,\n        as long as the buffer is successfuly closed (it was not \"cancelled\").\n\n@param bCancelled\n     Informs if the buffer was cancelled when, for example the Animation Notify\n     State ended without reaching the expected number of frames." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChannelTag_MetaData[] = {
		{ "Categories", "Input.Buffer.Channel" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_ChannelTag;
	static void NewProp_bCancelled_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCancelled;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UInputBufferInterface_CloseInputBuffer_Statics::NewProp_ChannelTag = { "ChannelTag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputBufferInterface_eventCloseInputBuffer_Parms, ChannelTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChannelTag_MetaData), NewProp_ChannelTag_MetaData) }; // 1298103297
void Z_Construct_UFunction_UInputBufferInterface_CloseInputBuffer_Statics::NewProp_bCancelled_SetBit(void* Obj)
{
	((InputBufferInterface_eventCloseInputBuffer_Parms*)Obj)->bCancelled = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UInputBufferInterface_CloseInputBuffer_Statics::NewProp_bCancelled = { "bCancelled", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(InputBufferInterface_eventCloseInputBuffer_Parms), &Z_Construct_UFunction_UInputBufferInterface_CloseInputBuffer_Statics::NewProp_bCancelled_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UInputBufferInterface_CloseInputBuffer_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputBufferInterface_CloseInputBuffer_Statics::NewProp_ChannelTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputBufferInterface_CloseInputBuffer_Statics::NewProp_bCancelled,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputBufferInterface_CloseInputBuffer_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UInputBufferInterface_CloseInputBuffer_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UInputBufferInterface, nullptr, "CloseInputBuffer", nullptr, nullptr, Z_Construct_UFunction_UInputBufferInterface_CloseInputBuffer_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UInputBufferInterface_CloseInputBuffer_Statics::PropPointers), sizeof(InputBufferInterface_eventCloseInputBuffer_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x0C020C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputBufferInterface_CloseInputBuffer_Statics::Function_MetaDataParams), Z_Construct_UFunction_UInputBufferInterface_CloseInputBuffer_Statics::Function_MetaDataParams) };
static_assert(sizeof(InputBufferInterface_eventCloseInputBuffer_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UInputBufferInterface_CloseInputBuffer()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UInputBufferInterface_CloseInputBuffer_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(IInputBufferInterface::execCloseInputBuffer)
{
	P_GET_STRUCT(FGameplayTag,Z_Param_ChannelTag);
	P_GET_UBOOL(Z_Param_bCancelled);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->CloseInputBuffer_Implementation(Z_Param_ChannelTag,Z_Param_bCancelled);
	P_NATIVE_END;
}
// End Interface UInputBufferInterface Function CloseInputBuffer

// Begin Interface UInputBufferInterface Function IsInputBufferEnabled
struct InputBufferInterface_eventIsInputBufferEnabled_Parms
{
	bool ReturnValue;

	/** Constructor, initializes return property only **/
	InputBufferInterface_eventIsInputBufferEnabled_Parms()
		: ReturnValue(false)
	{
	}
};
bool IInputBufferInterface::IsInputBufferEnabled() const
{
	check(0 && "Do not directly call Event functions in Interfaces. Call Execute_IsInputBufferEnabled instead.");
	InputBufferInterface_eventIsInputBufferEnabled_Parms Parms;
	return Parms.ReturnValue;
}
static FName NAME_UInputBufferInterface_IsInputBufferEnabled = FName(TEXT("IsInputBufferEnabled"));
bool IInputBufferInterface::Execute_IsInputBufferEnabled(const UObject* O)
{
	check(O != NULL);
	check(O->GetClass()->ImplementsInterface(UInputBufferInterface::StaticClass()));
	InputBufferInterface_eventIsInputBufferEnabled_Parms Parms;
	UFunction* const Func = O->FindFunction(NAME_UInputBufferInterface_IsInputBufferEnabled);
	if (Func)
	{
		const_cast<UObject*>(O)->ProcessEvent(Func, &Parms);
	}
	else if (auto I = (const IInputBufferInterface*)(O->GetNativeInterfaceAddress(UInputBufferInterface::StaticClass())))
	{
		Parms.ReturnValue = I->IsInputBufferEnabled_Implementation();
	}
	return Parms.ReturnValue;
}
struct Z_Construct_UFunction_UInputBufferInterface_IsInputBufferEnabled_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Input Buffer Interface" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n     * Informs the current buffer is enabled and can be activated.\n     *\n     * @return\n     *      A boolean value informing if the Input Buffer is enabled. If not, then the\n     *      buffer is not functional, and therefore it can't be opened.\n     */" },
#endif
		{ "ModuleRelativePath", "Public/Interfaces/InputBufferInterface.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Informs the current buffer is enabled and can be activated.\n\n@return\n     A boolean value informing if the Input Buffer is enabled. If not, then the\n     buffer is not functional, and therefore it can't be opened." },
#endif
	};
#endif // WITH_METADATA
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_UInputBufferInterface_IsInputBufferEnabled_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((InputBufferInterface_eventIsInputBufferEnabled_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UInputBufferInterface_IsInputBufferEnabled_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(InputBufferInterface_eventIsInputBufferEnabled_Parms), &Z_Construct_UFunction_UInputBufferInterface_IsInputBufferEnabled_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UInputBufferInterface_IsInputBufferEnabled_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputBufferInterface_IsInputBufferEnabled_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputBufferInterface_IsInputBufferEnabled_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UInputBufferInterface_IsInputBufferEnabled_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UInputBufferInterface, nullptr, "IsInputBufferEnabled", nullptr, nullptr, Z_Construct_UFunction_UInputBufferInterface_IsInputBufferEnabled_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UInputBufferInterface_IsInputBufferEnabled_Statics::PropPointers), sizeof(InputBufferInterface_eventIsInputBufferEnabled_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x5C020C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputBufferInterface_IsInputBufferEnabled_Statics::Function_MetaDataParams), Z_Construct_UFunction_UInputBufferInterface_IsInputBufferEnabled_Statics::Function_MetaDataParams) };
static_assert(sizeof(InputBufferInterface_eventIsInputBufferEnabled_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UInputBufferInterface_IsInputBufferEnabled()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UInputBufferInterface_IsInputBufferEnabled_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(IInputBufferInterface::execIsInputBufferEnabled)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsInputBufferEnabled_Implementation();
	P_NATIVE_END;
}
// End Interface UInputBufferInterface Function IsInputBufferEnabled

// Begin Interface UInputBufferInterface Function IsInputBufferOpen
struct InputBufferInterface_eventIsInputBufferOpen_Parms
{
	FGameplayTag ChannelTag;
	bool ReturnValue;

	/** Constructor, initializes return property only **/
	InputBufferInterface_eventIsInputBufferOpen_Parms()
		: ReturnValue(false)
	{
	}
};
bool IInputBufferInterface::IsInputBufferOpen(FGameplayTag ChannelTag) const
{
	check(0 && "Do not directly call Event functions in Interfaces. Call Execute_IsInputBufferOpen instead.");
	InputBufferInterface_eventIsInputBufferOpen_Parms Parms;
	return Parms.ReturnValue;
}
static FName NAME_UInputBufferInterface_IsInputBufferOpen = FName(TEXT("IsInputBufferOpen"));
bool IInputBufferInterface::Execute_IsInputBufferOpen(const UObject* O, FGameplayTag ChannelTag)
{
	check(O != NULL);
	check(O->GetClass()->ImplementsInterface(UInputBufferInterface::StaticClass()));
	InputBufferInterface_eventIsInputBufferOpen_Parms Parms;
	UFunction* const Func = O->FindFunction(NAME_UInputBufferInterface_IsInputBufferOpen);
	if (Func)
	{
		Parms.ChannelTag=ChannelTag;
		const_cast<UObject*>(O)->ProcessEvent(Func, &Parms);
	}
	else if (auto I = (const IInputBufferInterface*)(O->GetNativeInterfaceAddress(UInputBufferInterface::StaticClass())))
	{
		Parms.ReturnValue = I->IsInputBufferOpen_Implementation(ChannelTag);
	}
	return Parms.ReturnValue;
}
struct Z_Construct_UFunction_UInputBufferInterface_IsInputBufferOpen_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Input Buffer Interface" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n     * Informs the current state of the Input Buffer.\n     *\n     * @param ChannelTag\n     *\x09\x09""Channel for the buffer. Multiple channels are supported. If not set, it will\n     *\x09\x09use the Default Channel, defined by \"Input.Buffer.Channel.Default\".\n     *\x09\x09\n     * @return\n     *      A boolean value informing if the Input Buffer is currently open or closed.\n     *      To modify the buffer state, please use the proper \"Open\" and \"Close\" functions.\n     */" },
#endif
		{ "CPP_Default_ChannelTag", "()" },
		{ "ModuleRelativePath", "Public/Interfaces/InputBufferInterface.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Informs the current state of the Input Buffer.\n\n@param ChannelTag\n        Channel for the buffer. Multiple channels are supported. If not set, it will\n        use the Default Channel, defined by \"Input.Buffer.Channel.Default\".\n\n@return\n     A boolean value informing if the Input Buffer is currently open or closed.\n     To modify the buffer state, please use the proper \"Open\" and \"Close\" functions." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChannelTag_MetaData[] = {
		{ "Categories", "Input.Buffer.Channel" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_ChannelTag;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UInputBufferInterface_IsInputBufferOpen_Statics::NewProp_ChannelTag = { "ChannelTag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputBufferInterface_eventIsInputBufferOpen_Parms, ChannelTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChannelTag_MetaData), NewProp_ChannelTag_MetaData) }; // 1298103297
void Z_Construct_UFunction_UInputBufferInterface_IsInputBufferOpen_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((InputBufferInterface_eventIsInputBufferOpen_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UInputBufferInterface_IsInputBufferOpen_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(InputBufferInterface_eventIsInputBufferOpen_Parms), &Z_Construct_UFunction_UInputBufferInterface_IsInputBufferOpen_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UInputBufferInterface_IsInputBufferOpen_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputBufferInterface_IsInputBufferOpen_Statics::NewProp_ChannelTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputBufferInterface_IsInputBufferOpen_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputBufferInterface_IsInputBufferOpen_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UInputBufferInterface_IsInputBufferOpen_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UInputBufferInterface, nullptr, "IsInputBufferOpen", nullptr, nullptr, Z_Construct_UFunction_UInputBufferInterface_IsInputBufferOpen_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UInputBufferInterface_IsInputBufferOpen_Statics::PropPointers), sizeof(InputBufferInterface_eventIsInputBufferOpen_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x5C020C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputBufferInterface_IsInputBufferOpen_Statics::Function_MetaDataParams), Z_Construct_UFunction_UInputBufferInterface_IsInputBufferOpen_Statics::Function_MetaDataParams) };
static_assert(sizeof(InputBufferInterface_eventIsInputBufferOpen_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UInputBufferInterface_IsInputBufferOpen()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UInputBufferInterface_IsInputBufferOpen_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(IInputBufferInterface::execIsInputBufferOpen)
{
	P_GET_STRUCT(FGameplayTag,Z_Param_ChannelTag);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsInputBufferOpen_Implementation(Z_Param_ChannelTag);
	P_NATIVE_END;
}
// End Interface UInputBufferInterface Function IsInputBufferOpen

// Begin Interface UInputBufferInterface Function OpenInputBuffer
struct InputBufferInterface_eventOpenInputBuffer_Parms
{
	FGameplayTag ChannelTag;
};
void IInputBufferInterface::OpenInputBuffer(FGameplayTag ChannelTag)
{
	check(0 && "Do not directly call Event functions in Interfaces. Call Execute_OpenInputBuffer instead.");
}
static FName NAME_UInputBufferInterface_OpenInputBuffer = FName(TEXT("OpenInputBuffer"));
void IInputBufferInterface::Execute_OpenInputBuffer(UObject* O, FGameplayTag ChannelTag)
{
	check(O != NULL);
	check(O->GetClass()->ImplementsInterface(UInputBufferInterface::StaticClass()));
	InputBufferInterface_eventOpenInputBuffer_Parms Parms;
	UFunction* const Func = O->FindFunction(NAME_UInputBufferInterface_OpenInputBuffer);
	if (Func)
	{
		Parms.ChannelTag=ChannelTag;
		O->ProcessEvent(Func, &Parms);
	}
	else if (auto I = (IInputBufferInterface*)(O->GetNativeInterfaceAddress(UInputBufferInterface::StaticClass())))
	{
		I->OpenInputBuffer_Implementation(ChannelTag);
	}
}
struct Z_Construct_UFunction_UInputBufferInterface_OpenInputBuffer_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Input Buffer Interface" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n     * Activates a specific Input Buffer Channel and routes actions to it.\n     * \n     * An Input Buffer can only be opened if it is currently enabled.\n     *\n     * @param ChannelTag\n     *\x09\x09""Channel for the buffer. Multiple channels are supported. If not set, it will\n     *\x09\x09use the Default Channel, defined by \"Input.Buffer.Channel.Default\".\n     */" },
#endif
		{ "CPP_Default_ChannelTag", "()" },
		{ "ModuleRelativePath", "Public/Interfaces/InputBufferInterface.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Activates a specific Input Buffer Channel and routes actions to it.\n\nAn Input Buffer can only be opened if it is currently enabled.\n\n@param ChannelTag\n        Channel for the buffer. Multiple channels are supported. If not set, it will\n        use the Default Channel, defined by \"Input.Buffer.Channel.Default\"." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChannelTag_MetaData[] = {
		{ "Categories", "Input.Buffer.Channel" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_ChannelTag;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UInputBufferInterface_OpenInputBuffer_Statics::NewProp_ChannelTag = { "ChannelTag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(InputBufferInterface_eventOpenInputBuffer_Parms, ChannelTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChannelTag_MetaData), NewProp_ChannelTag_MetaData) }; // 1298103297
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UInputBufferInterface_OpenInputBuffer_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UInputBufferInterface_OpenInputBuffer_Statics::NewProp_ChannelTag,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputBufferInterface_OpenInputBuffer_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UInputBufferInterface_OpenInputBuffer_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UInputBufferInterface, nullptr, "OpenInputBuffer", nullptr, nullptr, Z_Construct_UFunction_UInputBufferInterface_OpenInputBuffer_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UInputBufferInterface_OpenInputBuffer_Statics::PropPointers), sizeof(InputBufferInterface_eventOpenInputBuffer_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x0C020C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputBufferInterface_OpenInputBuffer_Statics::Function_MetaDataParams), Z_Construct_UFunction_UInputBufferInterface_OpenInputBuffer_Statics::Function_MetaDataParams) };
static_assert(sizeof(InputBufferInterface_eventOpenInputBuffer_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UInputBufferInterface_OpenInputBuffer()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UInputBufferInterface_OpenInputBuffer_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(IInputBufferInterface::execOpenInputBuffer)
{
	P_GET_STRUCT(FGameplayTag,Z_Param_ChannelTag);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OpenInputBuffer_Implementation(Z_Param_ChannelTag);
	P_NATIVE_END;
}
// End Interface UInputBufferInterface Function OpenInputBuffer

// Begin Interface UInputBufferInterface Function ResetInputBuffer
void IInputBufferInterface::ResetInputBuffer()
{
	check(0 && "Do not directly call Event functions in Interfaces. Call Execute_ResetInputBuffer instead.");
}
static FName NAME_UInputBufferInterface_ResetInputBuffer = FName(TEXT("ResetInputBuffer"));
void IInputBufferInterface::Execute_ResetInputBuffer(UObject* O)
{
	check(O != NULL);
	check(O->GetClass()->ImplementsInterface(UInputBufferInterface::StaticClass()));
	UFunction* const Func = O->FindFunction(NAME_UInputBufferInterface_ResetInputBuffer);
	if (Func)
	{
		O->ProcessEvent(Func, NULL);
	}
	else if (auto I = (IInputBufferInterface*)(O->GetNativeInterfaceAddress(UInputBufferInterface::StaticClass())))
	{
		I->ResetInputBuffer_Implementation();
	}
}
struct Z_Construct_UFunction_UInputBufferInterface_ResetInputBuffer_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Input Buffer Interface" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Resets all channels in the buffer, removing all stored commands without triggering them.\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/Interfaces/InputBufferInterface.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Resets all channels in the buffer, removing all stored commands without triggering them." },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UInputBufferInterface_ResetInputBuffer_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UInputBufferInterface, nullptr, "ResetInputBuffer", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x0C020C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UInputBufferInterface_ResetInputBuffer_Statics::Function_MetaDataParams), Z_Construct_UFunction_UInputBufferInterface_ResetInputBuffer_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_UInputBufferInterface_ResetInputBuffer()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UInputBufferInterface_ResetInputBuffer_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(IInputBufferInterface::execResetInputBuffer)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ResetInputBuffer_Implementation();
	P_NATIVE_END;
}
// End Interface UInputBufferInterface Function ResetInputBuffer

// Begin Interface UInputBufferInterface
void UInputBufferInterface::StaticRegisterNativesUInputBufferInterface()
{
	UClass* Class = UInputBufferInterface::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "BufferInputCommands", &IInputBufferInterface::execBufferInputCommands },
		{ "CloseInputBuffer", &IInputBufferInterface::execCloseInputBuffer },
		{ "IsInputBufferEnabled", &IInputBufferInterface::execIsInputBufferEnabled },
		{ "IsInputBufferOpen", &IInputBufferInterface::execIsInputBufferOpen },
		{ "OpenInputBuffer", &IInputBufferInterface::execOpenInputBuffer },
		{ "ResetInputBuffer", &IInputBufferInterface::execResetInputBuffer },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UInputBufferInterface);
UClass* Z_Construct_UClass_UInputBufferInterface_NoRegister()
{
	return UInputBufferInterface::StaticClass();
}
struct Z_Construct_UClass_UInputBufferInterface_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Interfaces/InputBufferInterface.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UInputBufferInterface_BufferInputCommands, "BufferInputCommands" }, // 310477652
		{ &Z_Construct_UFunction_UInputBufferInterface_CloseInputBuffer, "CloseInputBuffer" }, // 1547254607
		{ &Z_Construct_UFunction_UInputBufferInterface_IsInputBufferEnabled, "IsInputBufferEnabled" }, // 805644590
		{ &Z_Construct_UFunction_UInputBufferInterface_IsInputBufferOpen, "IsInputBufferOpen" }, // 3344927609
		{ &Z_Construct_UFunction_UInputBufferInterface_OpenInputBuffer, "OpenInputBuffer" }, // 2426165147
		{ &Z_Construct_UFunction_UInputBufferInterface_ResetInputBuffer, "ResetInputBuffer" }, // 3324867253
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<IInputBufferInterface>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UInputBufferInterface_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UInterface,
	(UObject* (*)())Z_Construct_UPackage__Script_NinjaInput,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UInputBufferInterface_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UInputBufferInterface_Statics::ClassParams = {
	&UInputBufferInterface::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x000840A1u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UInputBufferInterface_Statics::Class_MetaDataParams), Z_Construct_UClass_UInputBufferInterface_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UInputBufferInterface()
{
	if (!Z_Registration_Info_UClass_UInputBufferInterface.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UInputBufferInterface.OuterSingleton, Z_Construct_UClass_UInputBufferInterface_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UInputBufferInterface.OuterSingleton;
}
template<> NINJAINPUT_API UClass* StaticClass<UInputBufferInterface>()
{
	return UInputBufferInterface::StaticClass();
}
UInputBufferInterface::UInputBufferInterface(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UInputBufferInterface);
UInputBufferInterface::~UInputBufferInterface() {}
// End Interface UInputBufferInterface

// Begin Registration
struct Z_CompiledInDeferFile_FID_SDK_Plugins_NinjaInput_Source_NinjaInput_Public_Interfaces_InputBufferInterface_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UInputBufferInterface, UInputBufferInterface::StaticClass, TEXT("UInputBufferInterface"), &Z_Registration_Info_UClass_UInputBufferInterface, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UInputBufferInterface), 2661524590U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_SDK_Plugins_NinjaInput_Source_NinjaInput_Public_Interfaces_InputBufferInterface_h_1938064169(TEXT("/Script/NinjaInput"),
	Z_CompiledInDeferFile_FID_SDK_Plugins_NinjaInput_Source_NinjaInput_Public_Interfaces_InputBufferInterface_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_SDK_Plugins_NinjaInput_Source_NinjaInput_Public_Interfaces_InputBufferInterface_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
