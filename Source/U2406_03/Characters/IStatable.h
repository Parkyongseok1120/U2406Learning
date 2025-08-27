#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "IStatable.generated.h"

UINTERFACE(MinimalAPI)
class UIStatable : public UInterface
{
	GENERATED_BODY()
};

class U2406_03_API IIStatable
{
	GENERATED_BODY()

public:
	virtual void End_Backstep() {}
	virtual void End_Dead() {}
	virtual void End_Damaged() {}
};
