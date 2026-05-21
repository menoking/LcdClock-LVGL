#include "Clock.h"
#include <stdio.h>
#include "Key.h"

extern lv_ui guider_ui;

uint8_t ClockNow[3] = {23,59,55},ClockChange[3] = {0,0,0};
uint8_t ClockString_hour[2],ClockString_minute[2],ClockString_second[2];

Clock_DisMode Clock_Mode = NormalMode;

//时钟初始化
void Clock_Init(void)
{
	
}

void Clock_NumToString(void)
{
	if(Clock_Mode == NormalMode)
	{
		ClockString_hour[0] = ClockNow[0] / 10 + '0'; // 十位数字
		ClockString_hour[1] = ClockNow[0] % 10 + '0'; // 个位数字
		
		ClockString_minute[0] = ClockNow[1] / 10 + '0'; // 十位数字
		ClockString_minute[1] = ClockNow[1] % 10 + '0'; // 个位数字
		
		ClockString_second[0] = ClockNow[2] / 10 + '0'; // 十位数字
		ClockString_second[1] = ClockNow[2] % 10 + '0'; // 个位数字
	}
	else
	{
		ClockString_hour[0] = ClockChange[0] / 10 + '0'; // 十位数字
		ClockString_hour[1] = ClockChange[0] % 10 + '0'; // 个位数字
		
		ClockString_minute[0] = ClockChange[1] / 10 + '0'; // 十位数字
		ClockString_minute[1] = ClockChange[1] % 10 + '0'; // 个位数字
		
		ClockString_second[0] = ClockChange[2] / 10 + '0'; // 十位数字
		ClockString_second[1] = ClockChange[2] % 10 + '0'; // 个位数字
	}
}

//时钟正常调度
void Clock_Handler(void)
{
	static uint16_t Timer_1000ms;
	if(++Timer_1000ms > 20)
	{
		Timer_1000ms = 0;
		if(++ClockNow[2] >= 60)
		{
			ClockNow[2] = 0;
			if(++ClockNow[1] >= 60)
			{
				ClockNow[1] = 0;
				if(++ClockNow[0] >= 24)
				{
					ClockNow[0] = 0;
				}
			}
		}
	}
}

void Clock_RefreshToPage(void)
{
	Clock_NumToString();
	lv_label_set_text(guider_ui.screen_label_hour,(const char*)ClockString_hour);
	lv_label_set_text(guider_ui.screen_label_minute,(const char*)ClockString_minute);
	lv_label_set_text(guider_ui.screen_label_second, (const char*)ClockString_second);
}

//设置时钟完成
void Clock_SetValueFinish(void)
{
	uint8_t i;
	for(i = 0;i < 3;i ++)
	{
		ClockNow[i] = ClockChange[i];
	}
}

//设置时间任务
void Clock_SetValueTask(void)
{
	Key_RemoveShake();
	switch(Key_Press())
	{
		case KEY1:
		{
			uint8_t i;
			for(i = 0;i < 3;i ++)//更新设置时间
			{
				ClockChange[i] = ClockNow[i];
			}
			Clock_Mode = SetMode;//转换模式
			break;
		}
		case KEY2://小时++
		{
			ClockChange[0] = ClockChange[0] >= 23 ? 0 : ClockChange[0] + 1;
			break;
		}
		case KEY3://分钟++
		{
			ClockChange[1] = ClockChange[1] >= 59 ? 0 : ClockChange[1] + 1;
			break;
		}
		case KEY4:
		{
			Clock_SetValueFinish();
			Clock_Mode = NormalMode;//转换模式
			break;
		}
		default:
			break;
	}
}

//按键测试案例
void Clock_Demo(void)
{
	Key_RemoveShake();
	if(Key_Press() == KEY1)
		ClockNow[0]++;
}





