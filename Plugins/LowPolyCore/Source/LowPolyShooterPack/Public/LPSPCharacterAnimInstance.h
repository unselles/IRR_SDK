#pragma once
#include "CoreMinimal.h"
#include "Animation/AnimInstance.h"
#include "LPSPCharacterAnimInstance.generated.h"

class ALPSPCharacter;

UCLASS(Abstract, Blueprintable, NonTransient)
class LOWPOLYSHOOTERPACK_API ULPSPCharacterAnimInstance : public UAnimInstance {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<ALPSPCharacter> Character;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAiming;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bFalling;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bRunning;
    
public:
    ULPSPCharacterAnimInstance();

protected:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsRunning() const;
    
};

