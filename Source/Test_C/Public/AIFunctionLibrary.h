#pragma once
#include "CoreMinimal.h"
#include "Cover.h"
#include "BehaviorTree/BehaviorTreeTypes.h"
#include "GenericTeamAgentInterface.h"
#include "UObject/NoExportTypes.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "AISettings.h"
#include "ECoverAimDirection.h"
#include "IRRAdvancedPerceptionData.h"
#include "Stimulus.h"
#include "Templates/SubclassOf.h"
#include "AIFunctionLibrary.generated.h"

class AAIController;
class AAIManager;
class AActor;
class AController;
class APawn;
class UAISense;
class UAISenseConfig;
class UBlackboardComponent;
class UHTNNode;
class UObject;

UCLASS(Blueprintable)
class TEST_C_API UAIFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UAIFunctionLibrary();

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static AController* SpawnAndPossessController(UObject* WorldContextObject, TSubclassOf<AController> SpecificControllerClass, APawn* Pawn);
    
    UFUNCTION(BlueprintCallable)
    static void SetWorldStateValueAsStimulus(UHTNNode* Node, const FBlackboardKeySelector& Key, FStimulus Value);
    
    UFUNCTION(BlueprintCallable)
    static void SetWorldStateValueAsPerception(UHTNNode* Node, const FBlackboardKeySelector& Key, FIRRAdvancedPerceptionData Value);
    
    UFUNCTION(BlueprintCallable)
    static void SetValueAsStimulus(UBlackboardComponent* Target, FName Key, FStimulus Value);
    
    UFUNCTION(BlueprintCallable)
    static void SetValueAsPerception(UBlackboardComponent* Target, FName Key, FIRRAdvancedPerceptionData Value);
    
    UFUNCTION(BlueprintCallable)
    static bool IsHostile(APawn* Owner, AActor* Other);
    
    UFUNCTION(BlueprintCallable)
    static bool IsCoverParallelToTarget(FCover Cover, FVector TargetLocation, float Threshold);
    
    UFUNCTION(BlueprintCallable)
    static FStimulus GetWorldStateValueAsStimulus(UHTNNode* Node, const FBlackboardKeySelector& Key);
    
    UFUNCTION(BlueprintCallable)
    static FIRRAdvancedPerceptionData GetWorldStateValueAsPerception(UHTNNode* Node, const FBlackboardKeySelector& Key);
    
    UFUNCTION(BlueprintCallable)
    static FCover GetWorldStateValueAsCover(UHTNNode* Node, const FBlackboardKeySelector& Key);
    
    UFUNCTION(BlueprintCallable)
    static FStimulus GetValueAsStimulus(UBlackboardComponent* Target, FName Key);
    
    UFUNCTION(BlueprintCallable)
    static FIRRAdvancedPerceptionData GetValueAsPerception(UBlackboardComponent* Target, FName Key);
    
    UFUNCTION(BlueprintCallable)
    static ECoverAimDirection GetValidCoverDirectionToTarget(FCover Cover, AActor* QueryOwner, AActor* Target, bool bMakeTraceTest, bool bDebug, float UpOffset, float ForwardOffset, float RightOffset);
    
    UFUNCTION(BlueprintCallable)
    static FGenericTeamId GetTeamId(APawn* Pawn);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static AActor* GetTargetActor(APawn* Pawn);
    
    UFUNCTION(BlueprintCallable)
    static UAISenseConfig* GetPerceptionSenseConfig(AAIController* Controller, TSubclassOf<UAISense> SenseClass);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIRRAdvancedPerceptionData GetPerceptionData(APawn* Pawn);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static FAISettings GetAISettings(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static AAIManager* GetAIManager(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FStimulus GetActiveStimulus(APawn* Pawn);
    
};

