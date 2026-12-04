#include "LED_IO.h"
#include "Timer.h"

void LED_Blink(void)
{
	static uint32_t u32Count = 0;
	
	if (GetTimerTickDelta(u32Count, GetCurTimerCount()) >= LEVEL_HOLD_TIME)
	{
		HAL_GPIO_TogglePin(UserLED_GPIO_Port, UserLED_Pin);
		ResetTimerCount(&u32Count);
	}
}
