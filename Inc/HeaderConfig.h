#ifndef __HEADERCONFIG_H__
#define __HEADERCONFIG_H__

#include "stm32f4xx_hal.h"                  // Device header

//System
//#include "stdint.h"
#include <stdio.h>
#include "delay.h"

//LCD原生驱动
#include "Lcd_Driver.h"
#include "GUI.h"
#include "QDTFT_demo.h"

//LVGL驱动
#include "lvgl.h"//LVGL头文件引用
#include "lv_port_disp.h"//LVGL显示支持
#include "lv_port_indev.h"// LVGL的触摸支持

//Guider
#include "../generated/gui_guider.h"
#include "../generated/events_init.h"

#include "Clock.h"
#include "Key.h"

#endif

