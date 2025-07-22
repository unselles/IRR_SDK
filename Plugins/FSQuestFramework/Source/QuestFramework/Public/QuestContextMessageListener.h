#pragma once
#include "CoreMinimal.h"
#include "QuestContextMessageListener.generated.h"

class UObject;
class UQuestContext;

USTRUCT(BlueprintType)
struct QUESTFRAMEWORK_API FQuestContextMessageListener {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UQuestContext* Context;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UObject* Listener;
    
    FQuestContextMessageListener();
};

inline bool operator==(
    const FQuestContextMessageListener& A,
    const FQuestContextMessageListener& B
)
{
    return A.Context  == B.Context
        && A.Listener == B.Listener;
}

// Hash function: provides a 32‑bit hash for each listener
inline uint32 GetTypeHash(const FQuestContextMessageListener& Key)
{
    // Hash the first pointer
    uint32 Hash = ::GetTypeHash(Key.Context);
    // Combine with the second pointer’s hash
    Hash = HashCombine(Hash, ::GetTypeHash(Key.Listener));
    return Hash;
}