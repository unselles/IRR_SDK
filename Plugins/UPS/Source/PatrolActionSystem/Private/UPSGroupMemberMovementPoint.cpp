#include "UPSGroupMemberMovementPoint.h"
#include "Components/BillboardComponent.h"

AUPSGroupMemberMovementPoint::AUPSGroupMemberMovementPoint(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<UBillboardComponent>(TEXT("BillboardComponent"));
    this->BillboardComponent = (UBillboardComponent*)RootComponent;
}


