// Copyright Druid Mechanics


#include "UI/Widget/AuraUserWidget.h"

void UAuraUserWidget::SetWidgetController(UObject* InWidgetController)
{
	WidgetController = InWidgetController;
	//UOverlayWidgetController* OverlayWidgetController = Cast<UOverlayWidgetController>(WidgetController);
	//OverlayWidgetController->BindCallbacksToDependencies();
	WidgetControllerSet();
}
