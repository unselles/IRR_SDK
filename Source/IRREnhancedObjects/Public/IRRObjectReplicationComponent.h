#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "IRRObjectReplicationComponent.generated.h"

class UIRRReplicatedObject;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IRRENHANCEDOBJECTS_API UIRRObjectReplicationComponent : public UActorComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UIRRReplicatedObject*> ReplicatedObjects;
    
public:
    UIRRObjectReplicationComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    bool UnregisterReplicatedObject(UIRRReplicatedObject* ObjectToUnregister, bool bDestroyObject);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    bool RegisterReplicatedObject(UIRRReplicatedObject* ObjectToRegister);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<UIRRReplicatedObject*> GetRegisteredReplicatedObjects();
    
};

