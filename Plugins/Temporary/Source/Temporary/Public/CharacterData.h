#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "CharacterData.generated.h"

UCLASS(BlueprintType)
class TEMPORARY_API UCharacterData : public UObject
{
	GENERATED_BODY()
	
public:
	UCharacterData();

	// 과제 요구사항: 초기값을 마음대로 설정한 데이터 속성들
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Character Data")
	FString CharacterName;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Character Data")
	int32 Level;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Character Data")
	float MaxHp;
};