#include <stdint.h>

// 0x40023800+0x30

struct GPIO_DEF{

	 volatile uint32_t *  RCC;
	 volatile uint32_t *  MODER;
	 volatile uint32_t *  ODR;

};



int main(void){

	struct GPIO_DEF GPIOD;
GPIOD.RCC = (volatile uint32_t *)( 0x40023800+0x30);
GPIOD.MODER = (volatile uint32_t*)(0x40020C00);
GPIOD.ODR = (volatile uint32_t *)(0x40020C00 + 0x14);

*GPIOD.RCC |=(1<<3);

*GPIOD.MODER &= ~(3<<24);
*GPIOD.MODER &=~(3<<26);
*GPIOD.MODER &=~(3<<28);
*GPIOD.MODER &=~(3<<30);



*GPIOD.MODER |= (1<<24);
*GPIOD.MODER |= (1<<26);
*GPIOD.MODER |= (1<<28);
*GPIOD.MODER |= (1<<30);

while(1){



*GPIOD.ODR |= (1<<13);
for (volatile uint32_t i =0 ; i<= 300000; i++);
*GPIOD.ODR |= (1<<15);
for (volatile uint32_t i = 0; i <= 300000; i++);
*GPIOD.ODR &=~(1<<13);
*GPIOD.ODR &=~(1<<15);
for (volatile uint32_t i = 0; i<= 200000; i++);
*GPIOD.ODR |= (1<<12);
*GPIOD.ODR |= (1<<14);
for (volatile uint32_t i=0; i <= 200000; i++);
*GPIOD.ODR &= ~( 1<<12);
*GPIOD.ODR &=~ (1<<14);
for (volatile uint32_t i = 0; i<= 500000; i++);
*GPIOD.ODR |= (1<<13);
for (volatile uint32_t i =0 ; i<= 100000; i++);
*GPIOD.ODR |= (1<<15);
for (volatile uint32_t i =0 ; i<= 100000; i++);
*GPIOD.ODR |= (1<<12);
for (volatile uint32_t i =0 ; i<= 100000; i++);
*GPIOD.ODR &=~(1<<15);
for (volatile uint32_t i=0; i <= 100000; i++);
*GPIOD.ODR &=~ (1<<14);
for (volatile uint32_t i=0; i <= 100000; i++);
*GPIOD.ODR &=~(1<<13);
for (volatile uint32_t i=0; i <= 100000; i++);
*GPIOD.ODR &= ~( 1<<12);
for (volatile uint32_t i=0; i <= 100000; i++);
*GPIOD.ODR |= (1<<15);
for (volatile uint32_t i=0; i <= 100000; i++);
*GPIOD.ODR |= (1<<14);
for (volatile uint32_t i=0; i <= 100000; i++);
*GPIOD.ODR |= (1<<13);
for (volatile uint32_t i=0; i <= 100000; i++);
*GPIOD.ODR |= (1<<12);
for (volatile uint32_t i=0; i <= 100000; i++);
*GPIOD.ODR &=~(1<<13);
*GPIOD.ODR &=~(1<<15);
for (volatile uint32_t i=0; i <= 400000; i++);
*GPIOD.ODR &= ~( 1<<12);
*GPIOD.ODR &=~ (1<<14);
for (volatile uint32_t i=0; i <= 200000; i++);
*GPIOD.ODR |= (1<<12);
for (volatile uint32_t i=0; i <= 200000; i++);
*GPIOD.ODR |= (1<<13);
for (volatile uint32_t i=0; i <= 200000; i++);
*GPIOD.ODR |= (1<<14);
for (volatile uint32_t i=0; i <= 200000; i++);
*GPIOD.ODR |= (1<<15);
*GPIOD.ODR &= ~( 1<<12);
*GPIOD.ODR &=~(1<<13);
*GPIOD.ODR &=~ (1<<14);
*GPIOD.ODR &=~(1<<15);


*GPIOD.ODR |= (1<<14);
for (volatile uint32_t i=0; i <= 100000; i++);
*GPIOD.ODR &=~ (1<<14);
for (volatile uint32_t i=0; i <= 100000; i++);
*GPIOD.ODR |= (1<<13);
for (volatile uint32_t i=0; i <= 100000; i++);
*GPIOD.ODR &=~ (1<<14);
for (volatile uint32_t i=0; i <= 100000; i++);
*GPIOD.ODR |= (1<<14);
for (volatile uint32_t i=0; i <= 100000; i++);
*GPIOD.ODR &=~ (1<<14);
for (volatile uint32_t i=0; i <= 100000; i++);
*GPIOD.ODR |= (1<<14);
for (volatile uint32_t i=0; i <= 100000; i++);
*GPIOD.ODR &=~ (1<<14);
for (volatile uint32_t i=0; i <= 100000; i++);
*GPIOD.ODR |= (1<<12);
for (volatile uint32_t i=0; i <= 100000; i++);
*GPIOD.ODR &=~ (1<<14);
for (volatile uint32_t i=0; i <= 100000; i++);
*GPIOD.ODR |= (1<<14);
for (volatile uint32_t i=0; i <= 100000; i++);
*GPIOD.ODR &=~ (1<<13);
for (volatile uint32_t i=0; i <= 50000; i++);
*GPIOD.ODR |= (1<<14);
for (volatile uint32_t i=0; i <= 50000; i++);
*GPIOD.ODR &=~ (1<<14);
for (volatile uint32_t i=0; i <= 50000; i++);
*GPIOD.ODR |= (1<<14);
for (volatile uint32_t i=0; i <= 50000; i++);
*GPIOD.ODR &=~ (1<<14);
for (volatile uint32_t i=0; i <= 50000; i++);
*GPIOD.ODR |= (1<<14);
for (volatile uint32_t i=0; i <= 50000; i++);
*GPIOD.ODR &=~ (1<<14);
for (volatile uint32_t i=0; i <= 50000; i++);
*GPIOD.ODR |= (1<<14);
for (volatile uint32_t i=0; i <= 50000; i++);
*GPIOD.ODR &=~ (1<<12);
for (volatile uint32_t i=0; i <= 50000; i++);
*GPIOD.ODR |= (1<<14);
for (volatile uint32_t i=0; i <= 50000; i++);
*GPIOD.ODR &=~ (1<<14);
for (volatile uint32_t i=0; i <= 50000; i++);








*GPIOD.ODR |= (1<<12);
*GPIOD.ODR |= (1<<13);
*GPIOD.ODR |= (1<<14);
*GPIOD.ODR |= (1<<15);
for (volatile uint32_t i = 0; i <= 50000; i++);
*GPIOD.ODR &= ~( 1<<12);
*GPIOD.ODR &=~(1<<13);
*GPIOD.ODR &=~ (1<<14);
*GPIOD.ODR &=~(1<<15);
for (volatile uint32_t i =0; i<= 50000; i++);
*GPIOD.ODR |= (1<<12);
*GPIOD.ODR |= (1<<13);
*GPIOD.ODR |= (1<<14);
*GPIOD.ODR |= (1<<15);
for (volatile uint32_t i = 0; i <= 50000; i++);
*GPIOD.ODR &= ~( 1<<12);
*GPIOD.ODR &=~(1<<13);
*GPIOD.ODR &=~ (1<<14);
*GPIOD.ODR &=~(1<<15);
for(volatile uint32_t i = 0; i <= 50000; i++);
*GPIOD.ODR |= (1<<12);
*GPIOD.ODR |= (1<<13);
*GPIOD.ODR |= (1<<14);
*GPIOD.ODR |= (1<<15);
for (volatile uint32_t i = 0; i <= 50000; i++);
*GPIOD.ODR &= ~( 1<<12);
*GPIOD.ODR &=~(1<<13);
*GPIOD.ODR &=~ (1<<14);
*GPIOD.ODR &=~(1<<15);
for (volatile uint32_t i =0; i<= 50000; i++);
*GPIOD.ODR |= (1<<12);
*GPIOD.ODR |= (1<<13);
*GPIOD.ODR |= (1<<14);
*GPIOD.ODR |= (1<<15);
for (volatile uint32_t i = 0; i <= 50000; i++);
*GPIOD.ODR &= ~( 1<<12);
*GPIOD.ODR &=~(1<<13);
*GPIOD.ODR &=~ (1<<14);
*GPIOD.ODR &=~(1<<15);
for (volatile uint32_t i =0; i<= 50000; i++);
*GPIOD.ODR |= (1<<12);
*GPIOD.ODR |= (1<<13);
*GPIOD.ODR |= (1<<14);
*GPIOD.ODR |= (1<<15);
for (volatile uint32_t i = 0; i <= 50000; i++);
*GPIOD.ODR &= ~( 1<<12);
*GPIOD.ODR &=~(1<<13);
*GPIOD.ODR &=~ (1<<14);
*GPIOD.ODR &=~(1<<15);
for (volatile uint32_t i =0; i<= 50000; i++);
*GPIOD.ODR |= (1<<12);
*GPIOD.ODR |= (1<<13);
*GPIOD.ODR |= (1<<14);
*GPIOD.ODR |= (1<<15);
for (volatile uint32_t i = 0; i <= 50000; i++);
*GPIOD.ODR &= ~( 1<<12);
*GPIOD.ODR &=~(1<<13);
*GPIOD.ODR &=~ (1<<14);
*GPIOD.ODR &=~(1<<15);
for (volatile uint32_t i =0; i<= 50000; i++);
*GPIOD.ODR |= (1<<12);
*GPIOD.ODR |= (1<<13);
*GPIOD.ODR |= (1<<14);
*GPIOD.ODR |= (1<<15);
for (volatile uint32_t i = 0; i <= 50000; i++);
*GPIOD.ODR &= ~( 1<<12);
*GPIOD.ODR &=~(1<<13);
*GPIOD.ODR &=~ (1<<14);
*GPIOD.ODR &=~(1<<15);










}





}
