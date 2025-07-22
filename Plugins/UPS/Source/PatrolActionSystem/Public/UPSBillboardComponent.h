#pragma once
#include "CoreMinimal.h"
#include "Components/BillboardComponent.h"
#include "UPSBillboardComponent.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class PATROLACTIONSYSTEM_API UUPSBillboardComponent : public UBillboardComponent {
    GENERATED_BODY()
public:
    UUPSBillboardComponent(const FObjectInitializer& ObjectInitializer);

};

