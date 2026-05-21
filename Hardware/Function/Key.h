#ifndef   __KEY_H__
#define   __KEY_H__

#include <stdint.h>
#include "stm32f4xx.h"                  // Device header
#include "main.h"

typedef enum Key_Type
{
	KEY1 = 1,
	KEY2 = 2,
	KEY3 = 3,
	KEY4 = 4,
	KEY5 = 5,
	KEY6 = 6
}Key_Type;

void Key_RemoveShake(void);
Key_Type Key_Press(void);

#endif