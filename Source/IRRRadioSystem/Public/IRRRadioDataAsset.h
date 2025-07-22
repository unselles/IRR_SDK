#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "GameplayTagContainer.h"
#include "IRRRadioMessage.h"
#include "IRRRadioMessageArray.h"
#include "IRRRadioDataAsset.generated.h"

class AActor;

UCLASS(Blueprintable)
class IRRRADIOSYSTEM_API UIRRRadioDataAsset : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FGameplayTag, FIRRRadioMessageArray> RadioMessages;
    
    UIRRRadioDataAsset();

    UFUNCTION(BlueprintCallable)
    FIRRRadioMessage GetRadioMessageByTag(FGameplayTag Tag, AActor* Instigator);
    
};

