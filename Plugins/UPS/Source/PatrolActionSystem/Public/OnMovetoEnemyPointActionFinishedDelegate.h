#pragma once
#include "CoreMinimal.h"
#include "Navigation/PathFollowingComponent.h"
#include "OnMovetoEnemyPointActionFinishedDelegate.generated.h"

class ACharacter;
class UUPSMoveToEnemyPointAction;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FOnMovetoEnemyPointActionFinished, ACharacter*, Character, UUPSMoveToEnemyPointAction*, MoveTask, TEnumAsByte<EPathFollowingResult::Type>, Result);

