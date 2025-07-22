#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "EnemyActionSelector.h"
#include "UPSEnemyActionsPreset.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class PATROLACTIONSYSTEM_API UUPSEnemyActionsPreset : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FEnemyActionSelector> EnemyActions;
    
    UUPSEnemyActionsPreset();

};

