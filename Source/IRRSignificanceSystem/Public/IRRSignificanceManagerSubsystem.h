#pragma once
#include "CoreMinimal.h"
#include "Subsystems/WorldSubsystem.h"
#include "IRRSignificanceManagerSubsystem.generated.h"

class UIRRSignificanceComponent;

UCLASS(Blueprintable)
class IRRSIGNIFICANCESYSTEM_API UIRRSignificanceManagerSubsystem : public UWorldSubsystem {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UIRRSignificanceComponent*> RegisteredComponents;
    
public:
    UIRRSignificanceManagerSubsystem();

};

