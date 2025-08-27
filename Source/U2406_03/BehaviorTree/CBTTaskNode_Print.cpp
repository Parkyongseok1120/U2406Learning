#include "BehaviorTree/CBTTaskNode_Print.h"
#include "Global.h"
#include "Characters/CEnemy_AI.h"
#include "Characters/CAIController.h"
#include "Components/CAIBehaviorComponent.h"

UCBTTaskNode_Print::UCBTTaskNode_Print()
{
	NodeName = "Print";
}

EBTNodeResult::Type UCBTTaskNode_Print::ExecuteTask(UBehaviorTreeComponent& OwnerComp, uint8* NodeMemory)
{
	Super::ExecuteTask(OwnerComp, NodeMemory);

	ACAIController* controller = Cast<ACAIController>(OwnerComp.GetOwner());
	ACEnemy_AI* ai = Cast<ACEnemy_AI>(controller->GetPawn());
	UCAIBehaviorComponent* behavior = CHelpers::GetComponent<UCAIBehaviorComponent>(ai);

		

	return EBTNodeResult::InProgress;
}