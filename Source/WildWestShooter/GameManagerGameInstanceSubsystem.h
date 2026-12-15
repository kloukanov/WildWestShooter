#pragma once

#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "GameManagerGameInstanceSubsystem.generated.h"

UCLASS()
class WILDWESTSHOOTER_API UGameManagerGameInstanceSubsystem : public UGameInstanceSubsystem
{
	GENERATED_BODY()

public:

    virtual void Initialize(FSubsystemCollectionBase& Collection) override;

    virtual void Deinitialize() override;

	void SelectNextEvent(); // TODO: obv some sort of Event/Node obj for param

};
