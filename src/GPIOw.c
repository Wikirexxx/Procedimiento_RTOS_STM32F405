#define STM32F405xx
#include "stm32f4xx.h"
#include "GPIOw.h"

void Config_pin()
{
    RCC->AHB1ENR |= RCC_AHB1ENR_GPIOBEN;
    /* PB0 y PB1 en modo salida (01) */
    GPIOB->MODER &= ~((0b11 << (0 * 2)) | (0b11 << (1 * 2)));  // limpiar
    GPIOB->MODER |=  ((0b01 << (0 * 2)) | (0b01 << (1 * 2)));  // salida
}
/* STM32F405RGT6: EXTI0 en PA0 (entrada con pull-up, flanco de bajada) */
void gpio_exti_init(void)
{
    /* Relojes */
    RCC->AHB1ENR |= RCC_AHB1ENR_GPIOAEN;     // GPIOA
    RCC->APB2ENR |= RCC_APB2ENR_SYSCFGEN;    // SYSCFG (para EXTICR)

    /* PA0 como entrada + pull-up */
    GPIOA->MODER  &= ~(3u << (0*2));         // Modo input
    GPIOA->PUPDR   = (GPIOA->PUPDR & ~(3u << (0*2))) | (1u << (0*2)); // PU=01

    /* Conectar EXTI0 a PA0 */
    SYSCFG->EXTICR[0] &= ~SYSCFG_EXTICR1_EXTI0; // 0000: PA0

    /* EXTI: flanco de bajada en línea 0 */
    EXTI->IMR  |=  (1u << 0);                // Unmask
    EXTI->FTSR |=  (1u << 0);                // Falling edge
    EXTI->RTSR &= ~(1u << 0);                // No rising

    /* NVIC */
    NVIC_SetPriority(EXTI0_IRQn, 5);
    NVIC_EnableIRQ(EXTI0_IRQn);
}

