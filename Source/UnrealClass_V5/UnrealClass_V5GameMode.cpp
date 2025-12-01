// Copyright Epic Games, Inc. All Rights Reserved.

#include "UnrealClass_V5GameMode.h"
#include "UnrealClass_V5PlayerController.h"
#include "UnrealClass_V5Character.h"
#include "UObject/ConstructorHelpers.h"

AUnrealClass_V5GameMode::AUnrealClass_V5GameMode()
{
	// use our custom PlayerController class
	PlayerControllerClass = AUnrealClass_V5PlayerController::StaticClass();

	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/TopDown/Blueprints/BP_TopDownCharacter"));
	if (PlayerPawnBPClass.Class != nullptr)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}

	// set default controller to our Blueprinted controller
	static ConstructorHelpers::FClassFinder<APlayerController> PlayerControllerBPClass(TEXT("/Game/TopDown/Blueprints/BP_TopDownPlayerController"));
	if(PlayerControllerBPClass.Class != NULL)
	{
		PlayerControllerClass = PlayerControllerBPClass.Class;
	}
}