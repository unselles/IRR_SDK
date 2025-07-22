#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "KronosPartyPlayerStart.generated.h"

class UCapsuleComponent;

UCLASS(Blueprintable)
class KRONOS_API AKronosPartyPlayerStart : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsLocalPlayerStart;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCapsuleComponent* CapsuleComponent;
    
public:
    AKronosPartyPlayerStart(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsFree() const;
    
};

