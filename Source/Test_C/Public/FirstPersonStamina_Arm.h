#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "FirstPersonStamina.h"
#include "FirstPersonStamina_Arm.generated.h"

class UCurveFloat;
class UCurveVector;

UCLASS(Blueprintable, EditInlineNew)
class TEST_C_API UFirstPersonStamina_Arm : public UFirstPersonStamina {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCurveVector* ArmStaminaCurve_Location;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCurveVector* ArmStaminaCurve_Rotation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCurveFloat* ArmSwaySpeedMapping;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCurveFloat* ArmSwayMultiplierMapping;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ArmSwayTransitionSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector ArmSwayLocation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRotator ArmSwayRotation;
    
    UFirstPersonStamina_Arm();

    UFUNCTION(BlueprintCallable)
    void GetArmSwayVectors(FVector& LocationVector, FRotator& RotationVector);
    
};

