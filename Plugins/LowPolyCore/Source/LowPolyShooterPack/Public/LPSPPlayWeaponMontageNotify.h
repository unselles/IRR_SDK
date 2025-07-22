#pragma once
#include "CoreMinimal.h"
#include "Animation/AnimNotifies/AnimNotify.h"
#include "LPSPPlayWeaponMontageNotify.generated.h"

class UAnimMontage;

UCLASS(Blueprintable, CollapseCategories)
class LOWPOLYSHOOTERPACK_API ULPSPPlayWeaponMontageNotify : public UAnimNotify {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAnimMontage* Montage;
    
public:
    ULPSPPlayWeaponMontageNotify();

};

