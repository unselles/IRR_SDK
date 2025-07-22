#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Components/ActorComponent.h"
#include "IRRMinimapComponent.generated.h"

class APlayerController;
class UIRRMarkerComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IRRMISSIONSYSTEM_API UIRRMinimapComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UIRRMinimapComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, Reliable, Server)
    void RemovePing();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    UIRRMarkerComponent* K2_CreatePing(FVector2D PingLocation, APlayerController* Instigator);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void CreatePing(FVector2D PingLocation);
    
};

