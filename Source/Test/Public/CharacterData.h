#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "CharacterData.generated.h"

UCLASS(BlueprintType)
class TEST_API UCharacterData : public UObject
{
    GENERATED_BODY()

public:
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Character Data")
    FString CharacterName = TEXT("Test Player");

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Character Data")
    int32 Level = 10;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Character Data")
    float MoveSpeed = 600.0f;
};