#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Blueprint/UserWidget.h"
#include "InteractionMarkerDisplaySetting.h"
#include "InteractionWidgetInterface.h"
#include "InteractionWidgetIcon.generated.h"

class UHorizontalBox;

UCLASS(Blueprintable, EditInlineNew)
class TEST_C_API UInteractionWidgetIcon : public UUserWidget, public IInteractionWidgetInterface {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHorizontalBox* ContentBox;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float OpacityInterpSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float OpacityAlpha;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Progress;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector InteractionTargetPosition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FInteractionMarkerDisplaySetting InteractionMarkerDisplaySetting;
    
    UInteractionWidgetIcon();


    // Fix for true pure virtual functions not being implemented
};

