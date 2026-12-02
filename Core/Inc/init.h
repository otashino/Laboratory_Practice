#ifndef INIT_H
#define INIT_H

#include "stm32f4xx.h"

void GPIO_Ini(void);

// Управление светодиодами: 1 = PB3 (общий с кнопкой 1), 2 = PA5, 3 = PA6, 4 = PA7
void led_on(uint8_t num);
void led_off(uint8_t num);

// Чтение кнопок: 1 = PB3 (кнопка 1), 2 = PB4 (кнопка 2); возвращает 1, если нажата 
uint8_t btn_pressed(uint8_t num);


void delay_ms(uint32_t ms);

#endif 