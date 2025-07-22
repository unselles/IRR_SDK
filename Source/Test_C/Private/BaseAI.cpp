#include "BaseAI.h"
#include "Components/SkeletalMeshComponent.h"
#include "Net/UnrealNetwork.h"

ABaseAI::ABaseAI(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Helmet1 = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("Helmet1"));
    const FProperty* p_Mesh_Parent = GetClass()->FindPropertyByName("Mesh");
    this->Helmet2 = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("Helmet2"));
    this->Helmet3 = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("Helmet3"));
    this->Helmet4 = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("Helmet4"));
    this->Shirt = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("Shirt"));
    this->Pants = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("Pants"));
    this->Boots = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("Boots"));
    this->Gloves1 = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("Gloves1"));
    this->Gloves2 = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("Gloves2"));
    this->Backpack1 = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("Backpack1"));
    this->Backpack2 = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("Backpack2"));
    this->Vest = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("Vest"));
    this->Vest_Outfit = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("Vest_Outfit"));
    this->Vest_Collar = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("Vest_Collar"));
    this->Vest_Shoulder_R = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("Vest_Shoulder_R"));
    this->Vest_Shoulder_L = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("Vest_Shoulder_L"));
    this->Vest_Bottom = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("Vest_Bottom"));
    this->Decals = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("Decals"));
    this->Radio = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("Radio"));
    this->Knieepad_R = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("Knieepad_R"));
    this->Knieepad_L = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("Knieepad_L"));
    this->Holster = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("Holster"));
    this->Belt = NULL;
    this->EyeWear = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("EyeWear"));
    this->EarWear = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("EarWear"));
    this->EquippedWeapon = NULL;
    this->ActiveWeaponSlot = EQUA_PlayerSlots::NONE;
    this->CoverType = ECoverIdleStance::StandingLeft;
    this->bDealDamage = false;
    this->Backpack1->SetupAttachment(p_Mesh_Parent->ContainerPtrToValuePtr<USkeletalMeshComponent>(this));
    this->Backpack2->SetupAttachment(p_Mesh_Parent->ContainerPtrToValuePtr<USkeletalMeshComponent>(this));
    this->Boots->SetupAttachment(p_Mesh_Parent->ContainerPtrToValuePtr<USkeletalMeshComponent>(this));
    this->Decals->SetupAttachment(p_Mesh_Parent->ContainerPtrToValuePtr<USkeletalMeshComponent>(this));
    this->EarWear->SetupAttachment(p_Mesh_Parent->ContainerPtrToValuePtr<USkeletalMeshComponent>(this));
    this->EyeWear->SetupAttachment(p_Mesh_Parent->ContainerPtrToValuePtr<USkeletalMeshComponent>(this));
    this->Gloves1->SetupAttachment(p_Mesh_Parent->ContainerPtrToValuePtr<USkeletalMeshComponent>(this));
    this->Gloves2->SetupAttachment(p_Mesh_Parent->ContainerPtrToValuePtr<USkeletalMeshComponent>(this));
    this->Helmet1->SetupAttachment(p_Mesh_Parent->ContainerPtrToValuePtr<USkeletalMeshComponent>(this));
    this->Helmet2->SetupAttachment(p_Mesh_Parent->ContainerPtrToValuePtr<USkeletalMeshComponent>(this));
    this->Helmet3->SetupAttachment(p_Mesh_Parent->ContainerPtrToValuePtr<USkeletalMeshComponent>(this));
    this->Helmet4->SetupAttachment(p_Mesh_Parent->ContainerPtrToValuePtr<USkeletalMeshComponent>(this));
    this->Holster->SetupAttachment(p_Mesh_Parent->ContainerPtrToValuePtr<USkeletalMeshComponent>(this));
    this->Knieepad_L->SetupAttachment(p_Mesh_Parent->ContainerPtrToValuePtr<USkeletalMeshComponent>(this));
    this->Knieepad_R->SetupAttachment(p_Mesh_Parent->ContainerPtrToValuePtr<USkeletalMeshComponent>(this));
    this->Pants->SetupAttachment(p_Mesh_Parent->ContainerPtrToValuePtr<USkeletalMeshComponent>(this));
    this->Radio->SetupAttachment(p_Mesh_Parent->ContainerPtrToValuePtr<USkeletalMeshComponent>(this));
    this->Shirt->SetupAttachment(p_Mesh_Parent->ContainerPtrToValuePtr<USkeletalMeshComponent>(this));
    this->Vest->SetupAttachment(p_Mesh_Parent->ContainerPtrToValuePtr<USkeletalMeshComponent>(this));
    this->Vest_Bottom->SetupAttachment(p_Mesh_Parent->ContainerPtrToValuePtr<USkeletalMeshComponent>(this));
    this->Vest_Collar->SetupAttachment(p_Mesh_Parent->ContainerPtrToValuePtr<USkeletalMeshComponent>(this));
    this->Vest_Outfit->SetupAttachment(p_Mesh_Parent->ContainerPtrToValuePtr<USkeletalMeshComponent>(this));
    this->Vest_Shoulder_L->SetupAttachment(p_Mesh_Parent->ContainerPtrToValuePtr<USkeletalMeshComponent>(this));
    this->Vest_Shoulder_R->SetupAttachment(p_Mesh_Parent->ContainerPtrToValuePtr<USkeletalMeshComponent>(this));
}

void ABaseAI::TriggerEQS_Debug_Implementation(bool Trigger) {
}

void ABaseAI::TriggerDebug_Implementation(bool Trigger) {
}

void ABaseAI::TriggerDamage_Implementation(bool Trigger) {
}

void ABaseAI::TriggerCanMove_Implementation(bool Trigger) {
}

void ABaseAI::StopMontageMulticast_Implementation(UAnimMontage* TPMontage, UAnimMontage* FPMontage, UAnimMontage* WeaponMontage, AActor* Weapon, bool All) {
}

void ABaseAI::RepNotifyWeapon() {
}

void ABaseAI::PlayAnimationMulticast_Implementation(FName Group, FName MontageSection, UAnimMontage* TPMontage, UAnimMontage* FPMontage, UAnimMontage* WeaponMontage, float PlayRate, FQUA_BlendSetting BlendInSetting, FQUA_BlendSetting BlendOutSetting, bool StopPreviousMontage, bool AdjustWeaponMontagePlayRate) {
}

void ABaseAI::OnRep_EquippedWeaponUpdated() {
}

void ABaseAI::ModifyStatByType_Implementation(FQUA_StatItem NewStatValue) {
}

TArray<FQUA_StatItem> ABaseAI::GetStats_Implementation() {
    return TArray<FQUA_StatItem>();
}

USkeletalMeshComponent* ABaseAI::GetMeshByName(const FString& Name) {
    return NULL;
}

float ABaseAI::GetCharacterStatByType_Implementation(EQUA_StatType StatType) {
    return 0.0f;
}

void ABaseAI::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ABaseAI, EquippedWeapon);
    DOREPLIFETIME(ABaseAI, CharacterStats);
    DOREPLIFETIME(ABaseAI, ActiveWeaponSlot);
    DOREPLIFETIME(ABaseAI, CoverType);
    DOREPLIFETIME(ABaseAI, CurrentAbilityTags);
}


