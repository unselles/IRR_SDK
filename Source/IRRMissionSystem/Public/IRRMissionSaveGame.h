#pragma once
#include "CoreMinimal.h"
#include "GameFramework/SaveGame.h"
#include "IRRProgressData.h"
#include "IRRMissionSaveGame.generated.h"

UCLASS(Blueprintable)
class IRRMISSIONSYSTEM_API UIRRMissionSaveGame : public USaveGame {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIRRProgressData ProgressData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> JsonData;
    
    UIRRMissionSaveGame();

    UFUNCTION(BlueprintCallable)
    void SetProgressData(const FIRRProgressData NewProgressData);
    
    UFUNCTION(BlueprintCallable)
    void SetMissionDataArrayAsJsonData(const TArray<FString> NewJsonData);
    
    UFUNCTION(BlueprintCallable)
    FIRRProgressData GetProgressData();
    
    UFUNCTION(BlueprintCallable)
    TArray<FString> GetMissionDataArrayAsJsonData();
    
};

