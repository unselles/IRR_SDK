#pragma once
#include "CoreMinimal.h"
#include "NavLinkCustomComponent.h"
#include "OnNavLinkFinishedDelegate.h"
#include "OnNavLinkStartedDelegate.h"
#include "IRRSmartNavLinkComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class TEST_C_API UIRRSmartNavLinkComponent : public UNavLinkCustomComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnNavLinkStarted OnNavLinkStarted;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnNavLinkFinished OnNavLinkFinished;
    
    UIRRSmartNavLinkComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void ToggleSmartLink(bool bEnabled);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetMovingAgentCount() const;
    
};

