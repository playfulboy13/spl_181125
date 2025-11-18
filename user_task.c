#include "user_task.h"

void Task1(void *pvParameters)
{
	(void)*pvParameters;
	while(1)
	{
		LED_GPIO_Port->ODR&=~(uint32_t)(1<<LED_Pin);
		vTaskDelay(pdMS_TO_TICKS(100));
		LED_GPIO_Port->ODR|=(1<<LED_Pin);
		vTaskDelay(pdMS_TO_TICKS(100));
	}
}
