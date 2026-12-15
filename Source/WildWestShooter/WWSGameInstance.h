#pragma once

#include "CoreMinimal.h"
#include "Engine/GameInstance.h"
#include "WWSGameInstance.generated.h"

UCLASS()
class WILDWESTSHOOTER_API UWWSGameInstance : public UGameInstance
{
	GENERATED_BODY()

public:

	void Init() override;

	void Shutdown() override;

};
