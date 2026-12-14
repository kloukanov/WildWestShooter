#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "CustomPlayerController.generated.h"

UCLASS()
class WILDWESTSHOOTER_API ACustomPlayerController : public APlayerController
{
	GENERATED_BODY()

protected:

	UPROPERTY(EditAnywhere, Category = "Input")
    class UInputMappingContext* InputMappingContext;

	virtual void BeginPlay() override;

};
