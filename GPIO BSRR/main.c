#include "stm32f4xx.h"

#define GPIOAEN           (1<<0)
#define PIN5              (1<<5)
#define LED_PIN           PIN5

int main(void){
	RCC->AHB1ENR |=GPIOAEN;
	GPIOA->MODER |= (1<<10);
	GPIOA->MODER &= ~(1<<11);
	while(1){
		GPIOA->BSRR |= LED_PIN;
		for(i=0;i<10000;i++){}

		GPIOA->BSRR |= (1<<21);
		for(i=0;i<10000;i++){}

	}
}
