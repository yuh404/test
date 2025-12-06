//#include "stm32f10x.h"                  // Device header
#include "GPIO_STM32F10x.h"  						// Device:GPIO

                // Device:Startup
#include "HSE.h"
//#include "run_sysclock.c"
//#include "GPIO.h"
void Delay(uint32_t ms) {
    for(uint32_t i = 0; i < ms; i++) {
        for(volatile uint32_t j = 0; j < 525; j++);
    }
}

int main(void){
		SYSCLK(); // run SYSCLK to set up systemclock
		RCC_APB2ENR |= (1UL << 0U); 
		RCC_APB2ENR |= (1UL << 2U) | (1UL << 4U);
	
		GPIOC->CRH &= 0xFF0FFFFF;
		GPIOC->CRH |=  0x00300000;
		GPIOC->ODR |= 0x2000;
	
		GPIOA->CRH &= 0xFFFFFFF0;
		GPIOA->CRH |= 0xB;
		volatile	uint32_t rcc_cfgr = RCC_CFGR;
		volatile	uint32_t rcc_cr = RCC_CR;
	volatile uint32_t rcc_apb2 = RCC_APB2ENR;
	while (1){
		GPIOC_ODR |= 0x2000;
		//GPIOA->ODR |= (1 << 8);
		Delay(1000);
		GPIOC_ODR &= ~0x2000;
		//GPIOA->ODR &= ~(1 << 8);
		Delay(1000);
		}
}

