#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "EquippableComponent.h"
#include "OnPowerSwitchDelegate.h"
#include "IRRGCPSComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class TEST_C_API UIRRGCPSComponent : public UEquippableComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SliderInterpSpeedUp;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SliderInterpSpeedDown;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ThumbStickInterpSpeedUp;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ThumbStickInterpSpeedDown;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsPowerOn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SliderValue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector2D ThumbStickValue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bThumbStickDown;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnPowerSwitch OnPowerSwitch;
    
    UIRRGCPSComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SwitchPower(bool bPowerOn);
    
    UFUNCTION(BlueprintCallable)
    void SetThumbStickValue(FVector2D NewValue);
    
    UFUNCTION(BlueprintCallable)
    void SetThumbStickDown(bool NewValue);
    
    UFUNCTION(BlueprintCallable)
    void SetSliderValue(float NewValue);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector2D GetThumbStickValue() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetThumbStickDown() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetSliderValue() const;
    
};

