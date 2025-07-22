#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "IRRUserWidget.h"
#include "IRRMapSelector.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IRRMISSIONSYSTEM_API UIRRMapSelector : public UIRRUserWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTag MapTag;
    
    UIRRMapSelector();

};

