#include "stm32f4xx.h"

#define GPIOAEN           (1<<0)
#define GPIOCEN           (1<<2)
#define PIN5              (1<<5)
#define PIN13             (1<<13)

#define LED_PIN           PIN5
#define BTN_PIN           PIN13

int main(void){

	//Enable pins for GPIO's
	RCC->AHB1ENR |=GPIOAEN;
	RCC->AHB1ENR |=GPIOCEN;
	//Set PA5 as Output pin
	GPIOA->MODER |= (1<<10);
	GPIOA->MODER &= ~(1<<11);

	//Set PC13 as input pin
	GPIOC->MODER &= ~(1<<26);
	GPIOC->MODER &= ~(1<<27);

	while(1){

		//Check if BTN is pressed
		 if(GPIOC->IDR & BTN_PIN){
			 //Turn on LED
			 GPIOA->BSRR = LED_PIN;
		 }
		 else{
			 //Turn off LED
			 GPIOA->BSRR = (1<<21);
		 }




	}
}
