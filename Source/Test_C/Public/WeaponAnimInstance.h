#pragma once
#include "CoreMinimal.h"
#include "EFireMode.h"
#include "ItemAnimInstance.h"
#include "WeaponAnimInstance.generated.h"

UCLASS(Blueprintable, NonTransient)
class TEST_C_API UWeaponAnimInstance : public UItemAnimInstance {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EFireMode FireMode;
    
    UWeaponAnimInstance();

};

