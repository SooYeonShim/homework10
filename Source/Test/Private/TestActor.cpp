#include "TestActor.h"

ATestActor::ATestActor()
{
	PrimaryActorTick.bCanEverTick = false;
}

void ATestActor::BeginPlay()
{
	Super::BeginPlay();
	
	// 새로 만든 모듈이 정상 작동하는지 화면과 로그에 메시지 출력
	UE_LOG(LogTemp, Warning, TEXT("[TestModule] TestActor가 성공적으로 스폰되었습니다!"));
	
	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Cyan, TEXT("[TestModule] TestActor Hello World!"));
	}
}