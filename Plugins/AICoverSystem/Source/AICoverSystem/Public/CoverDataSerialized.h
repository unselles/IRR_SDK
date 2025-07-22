#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "CoverData.h"
#include "CoverDataSerialized.generated.h"

UCLASS(Blueprintable)
class AICOVERSYSTEM_API UCoverDataSerialized : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FCoverData> SavedCoverData;
    
    UCoverDataSerialized();

};

