#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "StorageComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class TEST_C_API UStorageComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UStorageComponent(const FObjectInitializer& ObjectInitializer);

};

