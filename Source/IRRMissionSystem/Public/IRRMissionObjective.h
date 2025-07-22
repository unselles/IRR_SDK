#pragma once
#include "CoreMinimal.h"
#include "IRRReplicatedObject.h"
#include "IRRMissionEventInterface.h"
#include "IRRMissionVariable.h"
#include "OnProgressUpdatedDelegate.h"
#include "Templates/SubclassOf.h"
#include "IRRMissionObjective.generated.h"

class UIRRMissionService;
class UIRRSpawnData;
class UIRRTargetData;
class UUserWidget;

UCLASS(Blueprintable, DefaultToInstanced, EditInlineNew)
class IRRMISSIONSYSTEM_API UIRRMissionObjective : public UIRRReplicatedObject, public IIRRMissionEventInterface {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FText Description;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    TSubclassOf<UUserWidget> WidgetClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIRRSpawnData* SpawnData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FIRRMissionVariable TargetVariable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Replicated, meta=(AllowPrivateAccess=true))
    UIRRTargetData* TargetData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UIRRMissionService*> Services;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bIsPersistent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_ProgressVariable, meta=(AllowPrivateAccess=true))
    FIRRMissionVariable ProgressVariable;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FOnProgressUpdated OnProgressUpdated;
    
    UIRRMissionObjective();

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent, BlueprintPure)
    FString TargetVariableToString();
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void SetProgress(FIRRMissionVariable NewProgress);
    
    UFUNCTION(BlueprintCallable)
    void OnRep_ProgressVariable();
    
    UFUNCTION(BlueprintCallable)
    void InitObjective();
    
    UFUNCTION(BlueprintCallable)
    FIRRMissionVariable GetProgress();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FText GetObjectiveDescription();
    

    // Fix for true pure virtual functions not being implemented
};

