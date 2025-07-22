#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "UPSGroupMovementManager.generated.h"

class ACharacter;
class AUPSMovementGroup;
class UUPSGroupMovementManager;

UCLASS(Blueprintable)
class PATROLACTIONSYSTEM_API UUPSGroupMovementManager : public UObject {
    GENERATED_BODY()
public:
    UUPSGroupMovementManager();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<AUPSMovementGroup*> GetMovementGroups();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ACharacter* GetMovementGroupLeaderFromMember(ACharacter* GroupMember);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    AUPSMovementGroup* GetMovementGroup(ACharacter* MovementGroupLeaderCharacter);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UUPSGroupMovementManager* GetGroupMovementManager();
    
};

