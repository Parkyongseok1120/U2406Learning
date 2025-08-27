#pragma once

#include "CoreMinimal.h"
#include "BehaviorTree/BTTaskNode.h"
#include "CBTTaskNode_Print.generated.h"

UCLASS()
class U2406_03_API UCBTTaskNode_Print : public UBTTaskNode
{
	GENERATED_BODY()

public:
	UCBTTaskNode_Print();

protected:
	EBTNodeResult::Type ExecuteTask(UBehaviorTreeComponent& OwnerComp, uint8* NodeMemory) override;
};
