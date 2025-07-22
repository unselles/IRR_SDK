#pragma once
#include "CoreMinimal.h"
#include "GameFramework/GameMode.h"
#include "QUA_GameMode.generated.h"

UCLASS(Blueprintable, NonTransient)
class TEST_C_API AQUA_GameMode : public AGameMode {
    GENERATED_BODY()
public:
    AQUA_GameMode(const FObjectInitializer& ObjectInitializer);

};

