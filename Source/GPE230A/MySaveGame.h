// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/SaveGame.h"
#include "MySaveGame.generated.h"

/**
 * 
 */
UCLASS()
class GPE230A_API UMySaveGame : public USaveGame
{
	GENERATED_BODY()
	
	public:
		UPROPERTY(VisibleAnywhere, Category = Basic)
		bool StunUnlocked;

		UPROPERTY(VisibleAnywhere, Category = Basic)
		int LevelsUnlocked;

		UPROPERTY(VisibleAnywhere, Category = Basic)
		float MasterVol;

		UPROPERTY(VisibleAnywhere, Category = Basic)
		float SfxVol;

		UPROPERTY(VisibleAnywhere, Category = Basic)
		float MusicVol;

		UPROPERTY(VisibleAnywhere, Category = Basic)
		FString SaveSlotName;
};
