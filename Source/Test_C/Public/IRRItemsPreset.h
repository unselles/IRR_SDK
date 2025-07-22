#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "DefaultItemsContainer.h"
#include "IRRItemsPreset.generated.h"

UCLASS(Blueprintable)
class TEST_C_API UIRRItemsPreset : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FDefaultItemsContainer> DefaultItemsContainers;
    
    UIRRItemsPreset();

};

