#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "GunsmithAttachmentSlot.h"
#include "ItemInspectActor.h"
#include "GunsmithInspectActor.generated.h"

class USceneComponent;

UCLASS(Blueprintable)
class TEST_C_API AGunsmithInspectActor : public AItemInspectActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* PivotComponent;
    
    AGunsmithInspectActor(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    TArray<FGunsmithAttachmentSlot> GetGunsmithAttachmentSlot(float MajorAxis, float MinorAxis, FVector2D Center, float Spacing, int32 Attempts);
    
};

