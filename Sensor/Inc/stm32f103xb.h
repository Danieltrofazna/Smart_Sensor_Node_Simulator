#ifndef STM32F103XX_H
#define STM32F103XX_H

#include <stdint.h>

#define __IO volatile

// Base addresses
#define PERIPH_BASE           ((uint32_t)0x40000000)
#define APB1PERIPH_BASE       PERIPH_BASE
#define APB2PERIPH_BASE       (PERIPH_BASE + 0x10000)
#define AHBPERIPH_BASE        (PERIPH_BASE + 0x20000)

// RCC base
#define RCC_BASE              (APB2PERIPH_BASE + 0x1000)

// GPIOA base
#define GPIOA_BASE            (APB2PERIPH_BASE + 0x0800)

// USART1 base
#define USART1_BASE           (APB2PERIPH_BASE + 0x3800)

// RCC register definition
typedef struct {
    __IO uint32_t CR;
    __IO uint32_t CFGR;
    __IO uint32_t CIR;
    __IO uint32_t APB2RSTR;
    __IO uint32_t APB1RSTR;
    __IO uint32_t AHBENR;
    __IO uint32_t APB2ENR;
    __IO uint32_t APB1ENR;
    __IO uint32_t BDCR;
    __IO uint32_t CSR;
} RCC_TypeDef;

// GPIO register definition
typedef struct {
    __IO uint32_t CRL;
    __IO uint32_t CRH;
    __IO uint32_t IDR;
    __IO uint32_t ODR;
    __IO uint32_t BSRR;
    __IO uint32_t BRR;
    __IO uint32_t LCKR;
} GPIO_TypeDef;

// USART register definition
typedef struct {
    __IO uint32_t SR;
    __IO uint32_t DR;
    __IO uint32_t BRR;
    __IO uint32_t CR1;
    __IO uint32_t CR2;
    __IO uint32_t CR3;
    __IO uint32_t GTPR;
} USART_TypeDef;

// Peripheral pointers
#define RCC     ((RCC_TypeDef *) RCC_BASE)
#define GPIOA   ((GPIO_TypeDef *) GPIOA_BASE)
#define USART1  ((USART_TypeDef *) USART1_BASE)

// RCC APB2ENR bit positions
#define RCC_APB2ENR_IOPAEN     (1 << 2)  // GPIOA clock enable
#define RCC_APB2ENR_USART1EN   (1 << 14) // USART1 clock enable

#endif // STM32F103XX_H
