#ifndef FREERTOS_CONFIG_H
#define FREERTOS_CONFIG_H

#include <stdint.h>
#define STM32F405xx
#include "stm32f4xx.h"                 // para __NVIC_PRIO_BITS

#define configUSE_PREEMPTION            1
#define configUSE_IDLE_HOOK             1
#define configUSE_TICK_HOOK             1
#define configCPU_CLOCK_HZ              (168000000UL )
#define configTICK_RATE_HZ              (1000)
#define configMAX_PRIORITIES            5
#define configMINIMAL_STACK_SIZE        (128)
#define configTOTAL_HEAP_SIZE           (10 * 1024)
#define configMAX_TASK_NAME_LEN         16
#define configUSE_16_BIT_TICKS          0
#define configBYTE_ALIGNMENT            8

// Semaforos y mutexes
#define configUSE_COUNTING_SEMAPHORES    1
#define configUSE_MUTEXES                1

#define vPortSVCHandler       SVC_Handler
#define xPortPendSVHandler    PendSV_Handler
#define xPortSysTickHandler   SysTick_Handler

/* Prioridades NVIC */
#ifndef __NVIC_PRIO_BITS
  #define __NVIC_PRIO_BITS                      4
#endif
#define configLIBRARY_LOWEST_INTERRUPT_PRIORITY         15
#define configLIBRARY_MAX_SYSCALL_INTERRUPT_PRIORITY     5
#define configKERNEL_INTERRUPT_PRIORITY \
  ( configLIBRARY_LOWEST_INTERRUPT_PRIORITY << (8 - __NVIC_PRIO_BITS) )
#define configMAX_SYSCALL_INTERRUPT_PRIORITY \
  ( configLIBRARY_MAX_SYSCALL_INTERRUPT_PRIORITY << (8 - __NVIC_PRIO_BITS) )

#define INCLUDE_xTaskGetCurrentTaskHandle    1
#define INCLUDE_vTaskDelayUntil 1
#define	INCLUDE_vTaskDelay 1
//#define configKERNEL_INTERRUPT_PRIORITY         (255) // Más baja prioridad (0xFF en 8 bits)
//#define configMAX_SYSCALL_INTERRUPT_PRIORITY    (191) // Prioridad máxima para usar llamadas de FreeRTOS

#endif /* FREERTOS_CONFIG_H */
