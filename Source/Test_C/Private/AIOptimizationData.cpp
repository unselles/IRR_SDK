#include "AIOptimizationData.h"

FAIOptimizationData::FAIOptimizationData()
    :   AIControllerTickRange(FVector2D::ZeroVector)
    ,   HTNComponentTickRange(FVector2D::ZeroVector)
    ,   MovementCompTickRange(FVector2D::ZeroVector)
    ,   PathFollowTickRange(FVector2D::ZeroVector)
    ,   AGRAnimMasterTickRange(FVector2D::ZeroVector)
    ,   SenseReceiverTickRange(FVector2D::ZeroVector)
{
    this->AlwaysCheckFloor = false;
    this->EnablePhysicsInteraction = false;
    this->MaxSimulationTimeStep = 0.00f;
    this->MaxSimulationIterations = 0;
    this->MovementMode = MOVE_None;
    this->AnimBudgetSignificance = 0.00f;
    this->RunPhysicsWithNoController = false;
    this->SweepWhileNavWalking = false;
    this->FootstepSoundCheck = false;
    this->bUseRVO = false;
    this->bUseURO = false;
    this->bRenderStatic = false;
    this->bEnableAk = false;
    this->bDisableAI = false;
    this->bDisableMovement = false;
    this->bDisableSense = false;
    this->DisableMorphTarget = false;
    this->AnimTickOption = EVisibilityBasedAnimTickOption::AlwaysTickPoseAndRefreshBones;
    this->SkipKinematicUpdateWhenInterpolating = false;
    this->SkipBoundsUpdateWhenInterpolating = false;
    this->AllowRigidBodyAnimNode = false;
    this->GenerateOverlapEvents = false;
}

