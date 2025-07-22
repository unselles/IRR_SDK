#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Engine/DeveloperSettings.h"
#include "UPSMovementGroupsSettings.generated.h"

UCLASS(Blueprintable, Config=UPSMovementGroupsSettings)
class PATROLACTIONSYSTEM_API UUPSMovementGroupsSettings : public UDeveloperSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    FColor LineBetweenGroupLeaderAndGroupActorColor;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    FColor LineBetweenGroupMemberAndLeaderColor;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LineBetweenGroupLeaderAndGroupActorThickness;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LineBetweenGroupMemberAndLeaderThickness;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName GroupMovementPointBBName;
    
    UUPSMovementGroupsSettings();

};

