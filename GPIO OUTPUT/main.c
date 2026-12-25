#include "stm32f4xx.h"

#define GPIOAEN           (1<<0)
#define PIN5              (1<<5)
#define LED_PIN           PIN%

int main(void){
	RCC->AHB1ENR |=GPIOAEN;
	GPIOA->MODER |= (1<<10);
	GPIOA->MODER &= ~(1<<11);
	while(1){
		GPIOA->ODR |= PIN5;
	}
}
