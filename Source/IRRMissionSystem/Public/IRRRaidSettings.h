#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "IRRRaidSettings.generated.h"

USTRUCT(BlueprintType)
struct FIRRRaidSettings : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString RaidLevel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUseSecondTimeZone;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUseLendLoadout;
    
    IRRMISSIONSYSTEM_API FIRRRaidSettings();
};

