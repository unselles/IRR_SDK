#include "FirstPersonCoreFunctionLibrary.h"
#include "Templates/SubclassOf.h"

UFirstPersonCoreFunctionLibrary::UFirstPersonCoreFunctionLibrary() {
}

UFirstPersonStamina* UFirstPersonCoreFunctionLibrary::GetFirstPersonStamina(AActor* Owner, FGameplayTag StaminaIdentifier) {
    return NULL;
}

UFirstPersonCoreSubObject* UFirstPersonCoreFunctionLibrary::GetFirstPersonCoreSubObject(AActor* Owner, TSubclassOf<UFirstPersonCoreSubObject> SubObjectClass) {
    return NULL;
}

UFirstPersonCoreComponent* UFirstPersonCoreFunctionLibrary::GetFirstPersonCoreComponent(AActor* Owner) {
    return NULL;
}


