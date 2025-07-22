#include <stdint.h>
#include "stm32f103xb.h"

void delay(uint32_t i) { //simple delay function

    while (i > 0) {
        i--;
    }
}

void GPIO_INIT(void) {
	RCC->APB2ENR |= (1 << 2);   // Enable GPIOA clock (bit 2)

    GPIOA->CRL &= ~(0xF << 20);   // Clear bits 20-23 (PA5 config)
    GPIOA->CRL |= (0x2 << 20);    // MODE5=10 (2 MHz output), CNF5=00 (push-pull)
}

void UART1_init (void) {
	RCC->APB2ENR |= (1 << 14);  // Enable USART1 clock
	RCC->APB2ENR |= (1 << 2);   // Enable GPIOA clock (if not already)

	// Configure PA9 (TX) as Alternate Function Push-Pull, 50MHz

	GPIOA->CRH &= ~(0xF << 4);      // Clear bits 4-7 for PA9
	GPIOA->CRH |=  (0xB << 4);      // 1011 = Output 50MHz, AF Push-Pull

	USART1->BRR = 0x1D4C;           // Baud rate 9600 (assuming 72 MHz clk)
	USART1->CR1 |= (1 << 3);        // Enable transmitter
	USART1 -> CR1 |= 1 << 13; // enables USART


}

void UART1_sendChar(char c) {
    while (!(USART1->SR & (1 << 7)));  // Wait until TXE (Transmit data register empty)
    USART1->DR = c;
}

void UART1_sendString(const char* str) {
    while (*str) {
        UART1_sendChar(*str++);
    }
}


int main(void) {

    GPIO_INIT();
    UART1_init();

    for (uint32_t j = 10000; j > 0; j--) {
        GPIOA->ODR |= (1 << 5);    // Set PA5 (turn LED on)
        delay(100000);
        GPIOA->ODR &= ~(1 << 5);   // Clear PA5 (turn LED off)
        delay(100000);
    }

    UART1_sendString("HELLO\r\n");

     while (1); // Infinite loop to prevent exit


}
