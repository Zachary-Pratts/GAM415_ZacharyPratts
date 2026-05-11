// Copyright Epic Games, Inc. All Rights Reserved.


#include "GAM415_ZacharyPrattsPlayerController.h"
#include "EnhancedInputSubsystems.h"
#include "Engine/LocalPlayer.h"
#include "InputMappingContext.h"
#include "GAM415_ZacharyPrattsCameraManager.h"
#include "Blueprint/UserWidget.h"
#include "GAM415_ZacharyPratts.h"
#include "Widgets/Input/SVirtualJoystick.h"

AGAM415_ZacharyPrattsPlayerController::AGAM415_ZacharyPrattsPlayerController()
{
	// set the player camera manager class
	PlayerCameraManagerClass = AGAM415_ZacharyPrattsCameraManager::StaticClass();
}

void AGAM415_ZacharyPrattsPlayerController::BeginPlay()
{
	Super::BeginPlay();

	
	// only spawn touch controls on local player controllers
	if (SVirtualJoystick::ShouldDisplayTouchInterface() && IsLocalPlayerController())
	{
		// spawn the mobile controls widget
		MobileControlsWidget = CreateWidget<UUserWidget>(this, MobileControlsWidgetClass);

		if (MobileControlsWidget)
		{
			// add the controls to the player screen
			MobileControlsWidget->AddToPlayerScreen(0);

		} else {

			UE_LOG(LogGAM415_ZacharyPratts, Error, TEXT("Could not spawn mobile controls widget."));

		}

	}
}

void AGAM415_ZacharyPrattsPlayerController::SetupInputComponent()
{
	Super::SetupInputComponent();

	// only add IMCs for local player controllers
	if (IsLocalPlayerController())
	{
		// Add Input Mapping Context
		if (UEnhancedInputLocalPlayerSubsystem* Subsystem = ULocalPlayer::GetSubsystem<UEnhancedInputLocalPlayerSubsystem>(GetLocalPlayer()))
		{
			for (UInputMappingContext* CurrentContext : DefaultMappingContexts)
			{
				Subsystem->AddMappingContext(CurrentContext, 0);
			}

			// only add these IMCs if we're not using mobile touch input
			if (!SVirtualJoystick::ShouldDisplayTouchInterface())
			{
				for (UInputMappingContext* CurrentContext : MobileExcludedMappingContexts)
				{
					Subsystem->AddMappingContext(CurrentContext, 0);
				}
			}
		}
	}
	
}
