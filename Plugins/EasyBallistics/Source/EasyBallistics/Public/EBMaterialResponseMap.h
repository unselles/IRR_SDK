#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "EBMaterialResponseMapEntry.h"
#include "EBMaterialResponseMap.generated.h"

class UPhysicalMaterial;

UCLASS(Blueprintable)
class UEBMaterialResponseMap : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<UPhysicalMaterial*, FEBMaterialResponseMapEntry> Map;
    
    UEBMaterialResponseMap();

};

