#include "MyGameModeBase.h"
#include "TestActor.h"
#include "CharacterData.h" // Temporary 플러그인의 헤더 참조 가능

void AMyGameModeBase::BeginPlay()
{
	Super::BeginPlay();

	// [3단계] 수동 생성했던 Test 모듈의 Actor 스폰 로직 (유지)
	if (GetWorld())
	{
		GetWorld()->SpawnActor<ATestActor>(ATestActor::StaticClass(), FVector(0.f, 0.f, 200.f), FRotator::ZeroRotator);
	}

	// [도전 과제] 플러그인의 UObject 기반 데이터 클래스 생성 및 출력
	// UObject류는 NewObject 매크로를 사용하여 런타임 메모리에 할당합니다.
	UCharacterData* NewData = NewObject<UCharacterData>(this, UCharacterData::StaticClass());
	
	if (NewData)
	{
		// 형식에 맞게 문자열을 구성합니다.
		FString DisplayMessage = FString::Printf(TEXT("[PluginData] 이름: %s | 레벨: %d | 체력: %.1f"), 
			*NewData->CharacterName, NewData->Level, NewData->MaxHp);

		// 화면에 노란색으로 8초간 출력
		if (GEngine)
		{
			GEngine->AddOnScreenDebugMessage(-1, 8.f, FColor::Yellow, DisplayMessage);
		}
	}
}