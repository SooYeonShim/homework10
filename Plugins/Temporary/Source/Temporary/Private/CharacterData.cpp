// Fill out your copyright notice in the Description page of Project Settings.


#include "CharacterData.h"

UCharacterData::UCharacterData()
{
	// 생성자에서 속성 초기값 설정
	CharacterName = TEXT("Artemis_Warrior");
	Level = 50;
	MaxHp = 2500.f;
}