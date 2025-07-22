#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "AGRCharacter.generated.h"

class UAGRAnimMasterComponent;

UCLASS(Abstract, Blueprintable)
class AGRPRO_API AAGRCharacter : public ACharacter {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UAGRAnimMasterComponent* AGRAnimMasterComponent;
    
public:
    AAGRCharacter(const FObjectInitializer& ObjectInitializer);

};

