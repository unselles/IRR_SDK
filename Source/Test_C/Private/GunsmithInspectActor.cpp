#include "GunsmithInspectActor.h"
#include "Components/SceneComponent.h"

AGunsmithInspectActor::AGunsmithInspectActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PivotComponent = CreateDefaultSubobject<USceneComponent>(TEXT("PivotComponent"));
    this->PivotComponent->SetupAttachment(RootComponent);
}

TArray<FGunsmithAttachmentSlot> AGunsmithInspectActor::GetGunsmithAttachmentSlot(float MajorAxis, float MinorAxis, FVector2D Center, float Spacing, int32 Attempts) {
    return TArray<FGunsmithAttachmentSlot>();
}


