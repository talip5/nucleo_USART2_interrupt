/*
 * led_driver.c
 *
 *  Created on: Jul 20, 2026
 *      Author: efe
 */

#include "stm32g4xx_hal.h"


void led_init(void){
	RCC->AHB2ENR |=(1<<0);

	GPIOA->MODER |=(1<<10);
	GPIOA->MODER &=~(1<<11);

	GPIOA->OTYPER &=~(1<<5);

	GPIOA->OSPEEDR &=~(1<<10);
	GPIOA->OSPEEDR &=~(1<<11);
}
