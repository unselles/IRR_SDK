#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ActorsToBeDamaged.h"
#include "DamageActor.generated.h"

class UDataTable;

UCLASS(Blueprintable)
class TEST_C_API ADamageActor : public AActor, public IActorsToBeDamaged {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* Data;
    
    ADamageActor(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void DestroyObject();
    

    // Fix for true pure virtual functions not being implemented
};

