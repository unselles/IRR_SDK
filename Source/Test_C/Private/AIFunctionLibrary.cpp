#include "AIFunctionLibrary.h"
#include "Templates/SubclassOf.h"

UAIFunctionLibrary::UAIFunctionLibrary() {
}

AController* UAIFunctionLibrary::SpawnAndPossessController(UObject* WorldContextObject, TSubclassOf<AController> SpecificControllerClass, APawn* Pawn) {
    return NULL;
}

void UAIFunctionLibrary::SetWorldStateValueAsStimulus(UHTNNode* Node, const FBlackboardKeySelector& Key, FStimulus Value) {
}

void UAIFunctionLibrary::SetWorldStateValueAsPerception(UHTNNode* Node, const FBlackboardKeySelector& Key, FIRRAdvancedPerceptionData Value) {
}

void UAIFunctionLibrary::SetValueAsStimulus(UBlackboardComponent* Target, FName Key, FStimulus Value) {
}

void UAIFunctionLibrary::SetValueAsPerception(UBlackboardComponent* Target, FName Key, FIRRAdvancedPerceptionData Value) {
}

bool UAIFunctionLibrary::IsHostile(APawn* Owner, AActor* Other) {
    return false;
}

bool UAIFunctionLibrary::IsCoverParallelToTarget(FCover Cover, FVector TargetLocation, float Threshold) {
    return false;
}

FStimulus UAIFunctionLibrary::GetWorldStateValueAsStimulus(UHTNNode* Node, const FBlackboardKeySelector& Key) {
    return FStimulus{};
}

FIRRAdvancedPerceptionData UAIFunctionLibrary::GetWorldStateValueAsPerception(UHTNNode* Node, const FBlackboardKeySelector& Key) {
    return FIRRAdvancedPerceptionData{};
}

FCover UAIFunctionLibrary::GetWorldStateValueAsCover(UHTNNode* Node, const FBlackboardKeySelector& Key) {
    return FCover{};
}

FStimulus UAIFunctionLibrary::GetValueAsStimulus(UBlackboardComponent* Target, FName Key) {
    return FStimulus{};
}

FIRRAdvancedPerceptionData UAIFunctionLibrary::GetValueAsPerception(UBlackboardComponent* Target, FName Key) {
    return FIRRAdvancedPerceptionData{};
}

ECoverAimDirection UAIFunctionLibrary::GetValidCoverDirectionToTarget(FCover Cover, AActor* QueryOwner, AActor* Target, bool bMakeTraceTest, bool bDebug, float UpOffset, float ForwardOffset, float RightOffset) {
    return ECoverAimDirection::NONE;
}

FGenericTeamId UAIFunctionLibrary::GetTeamId(APawn* Pawn) {
    return FGenericTeamId{};
}

AActor* UAIFunctionLibrary::GetTargetActor(APawn* Pawn) {
    return NULL;
}

UAISenseConfig* UAIFunctionLibrary::GetPerceptionSenseConfig(AAIController* Controller, TSubclassOf<UAISense> SenseClass) {
    return NULL;
}

FIRRAdvancedPerceptionData UAIFunctionLibrary::GetPerceptionData(APawn* Pawn) {
    return FIRRAdvancedPerceptionData{};
}

FAISettings UAIFunctionLibrary::GetAISettings(const UObject* WorldContextObject) {
    return FAISettings{};
}

AAIManager* UAIFunctionLibrary::GetAIManager(const UObject* WorldContextObject) {
    return NULL;
}

FStimulus UAIFunctionLibrary::GetActiveStimulus(APawn* Pawn) {
    return FStimulus{};
}


