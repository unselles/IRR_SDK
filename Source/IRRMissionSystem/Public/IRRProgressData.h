#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "MainContainer.h"
#include "IRRInboxItem.h"
#include "IRRLastSelectedRowNamesByMissionSetup.h"
#include "IRRLoyaltyByFaction.h"
#include "IRRProgressData.generated.h"

USTRUCT(BlueprintType)
struct FIRRProgressData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bInboxInitialized;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bMissionGeneratorInitialized;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIRRLoyaltyByFaction> LoyaltyData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SuccessRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIRRInboxItem> InboxData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FGuid> RewardMainContainerUIDs;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FMainContainer> RewardMainContainers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIRRLastSelectedRowNamesByMissionSetup> LastMissionRowNames;
    
    IRRMISSIONSYSTEM_API FIRRProgressData();
};

