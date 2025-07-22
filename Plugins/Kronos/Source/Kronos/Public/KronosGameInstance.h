#pragma once
#include "CoreMinimal.h"
#include "Engine/GameInstance.h"
#include "KronosGameInstance.generated.h"

UCLASS(Blueprintable, NonTransient)
class KRONOS_API UKronosGameInstance : public UGameInstance {
    GENERATED_BODY()
public:
    UKronosGameInstance();

};

