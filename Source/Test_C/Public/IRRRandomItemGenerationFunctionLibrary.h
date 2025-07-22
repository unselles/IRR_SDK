#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "GameplayTagContainer.h"
#include "DefaultAttachment.h"
#include "DefaultItem.h"
#include "DefaultItemsContainer.h"
#include "IRRRandomItemParameters.h"
#include "IRRVendorDefaultItem.h"
#include "IRRRandomItemGenerationFunctionLibrary.generated.h"

class UIRRItemDefinition;

UCLASS(Blueprintable)
class TEST_C_API UIRRRandomItemGenerationFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UIRRRandomItemGenerationFunctionLibrary();

    UFUNCTION(BlueprintCallable)
    static FIRRVendorDefaultItem GetRandomVendorItemWithParameters(FIRRRandomItemParameters& RandomParameters, FGameplayTagContainer CompatibleItems, FGameplayTagContainer AddedItems, bool bAttachment);
    
    UFUNCTION(BlueprintCallable)
    static bool GetRandomItemWithParameters(FIRRRandomItemParameters& RandomParameters, FGameplayTagContainer AddedItems, FDefaultItem& OutItem);
    
    UFUNCTION(BlueprintCallable)
    static void GenerateRandomItems(FDefaultItemsContainer& InDefaultItemsContainer);
    
    UFUNCTION(BlueprintCallable)
    static void GenerateRandomChildAttachmentsWithParameters(FIRRRandomItemParameters& RandomParameters, UIRRItemDefinition* ParentItemDefinition, int32 ParentIndex, int32 AttachmentDepth, TArray<FGameplayTagContainer>& RequiredAttachments, TArray<FDefaultAttachment>& InAttachments);
    
    UFUNCTION(BlueprintCallable)
    static TArray<FDefaultAttachment> GenerateRandomAttachmentsWithParameters(FIRRRandomItemParameters& RandomParameters, UIRRItemDefinition* ParentItemDefinition);
    
};

