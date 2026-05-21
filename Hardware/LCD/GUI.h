#ifndef __GUI_H__
#define __GUI_H__

//#include "core_cm4.h"
#include "stdint.h"

/*!< STM32F10x Standard Peripheral Library old types (maintained for legacy purpose) */
#ifndef u8
#define u8 uint8_t
#endif

#ifndef u16
#define u16 uint16_t
#endif

#ifndef u32
#define u32 uint32_t
#endif


u16 LCD_BGR2RGB(u16 c); // 将BGR颜色格式转换为RGB格式
void Gui_Circle(u16 X, u16 Y, u16 R, u16 fc); // 在指定位置绘制填充圆
void Gui_DrawLine(u16 x0, u16 y0, u16 x1, u16 y1, u16 Color); // 在两点间绘制直线
void Gui_box(u16 x, u16 y, u16 w, u16 h, u16 bc); // 绘制带边框的矩形
void Gui_box2(u16 x, u16 y, u16 w, u16 h, u8 mode); // 绘制带边框和可选填充的矩形
void DisplayButtonDown(u16 x1, u16 y1, u16 x2, u16 y2); // 显示按钮按下效果
void DisplayButtonUp(u16 x1, u16 y1, u16 x2, u16 y2); // 显示按钮释放效果
void Gui_DrawFont_GBK16(u16 x, u16 y, u16 fc, u16 bc, u8 *s); // 绘制16点阵GBK编码字体
void Gui_DrawFont_GBK24(u16 x, u16 y, u16 fc, u16 bc, u8 *s); // 绘制24点阵GBK编码字体
void Gui_DrawFont_Num32(u16 x, u16 y, u16 fc, u16 bc, u16 num); // 绘制32点阵数字

#endif
