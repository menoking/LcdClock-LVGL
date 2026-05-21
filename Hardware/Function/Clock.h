#ifndef   __CLOCK_H__
#define   __CLOCK_H__

#include <stdint.h>
#include "stm32f4xx.h"                  // Device header
#include "Lcd_Driver.h"
#include "GUI.h"
#include "lvgl.h"//LVGL头文件引用
#include "lv_port_disp.h"//LVGL显示支持
#include "lv_port_indev.h"// LVGL的触摸支持
#include "../generated/gui_guider.h"
#include "../generated/events_init.h"

typedef enum Clock_DisMode
{
	NormalMode = 0,
	SetMode = 1
}Clock_DisMode;

void Clock_Init(void);
void Clock_Handler(void);//时钟调度
void Clock_RefreshToPage(void);//刷新屏幕
void Clock_SetValueTask(void);//设置时间
void Clock_Demo(void);//按键测试

#endif
