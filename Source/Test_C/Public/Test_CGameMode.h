#pragma once
#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "Test_CGameMode.generated.h"

UCLASS(Blueprintable, MinimalAPI, NonTransient)
class ATest_CGameMode : public AGameModeBase {
    GENERATED_BODY()
public:
    ATest_CGameMode(const FObjectInitializer& ObjectInitializer);

};

