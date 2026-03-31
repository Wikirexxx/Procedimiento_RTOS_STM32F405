#define STM32F405xx
#include "stm32f4xx.h"
#include "Tareas.h"
#include "SysTick_Config.h"

extern SemaphoreHandle_t xButtonSemaphore;
volatile uint32_t g_ui32TimeStamp = 0;


void vTxTask(void)
{
    xTaskCreate(vTaskBlinkLED1, "BlinkLED", 128, NULL, 1, NULL);
    xTaskCreate(vTaskBlinkLED2, "BlinkLED2", 128, NULL, 1, NULL);
}
static void vTaskBlinkLED1(void *pvParameters)
{
    while (1)
    {
    	GPIOB->ODR ^= 0x0001;
        //Delay_ms(500);
        vTaskDelay(pdMS_TO_TICKS(500));
    }
}
static void vTaskBlinkLED2(void *pvParameters)
{
	while(1)
	{
        if( xSemaphoreTake(xButtonSemaphore, portMAX_DELAY) == pdPASS)
        {
		    GPIOB->ODR ^= 0x0002;
            //vTaskDelay(pdMS_TO_TICKS(250));
        }
	}
}
void EXTI0_IRQHandler(void)
{
    BaseType_t xLEDTaskWoken;
    /* Initialize the xLEDTaskWoken as pdFALSE.  This is required as the
     * FreeRTOS interrupt safe API will change it if needed should a
     * context switch be required. */
    xLEDTaskWoken = pdFALSE;

    if ((xTaskGetTickCount() - g_ui32TimeStamp ) > 200)
    {
        if (EXTI->PR & EXTI_PR_PR0) 		 // Verificar bandera pendiente
        {
            EXTI->PR |= EXTI_PR_PR0;      	// Limpiar bandera escribiendo 1
            
            xSemaphoreGiveFromISR( xButtonSemaphore, &xLEDTaskWoken );      // Entregar el semáforo para desbloquear la tarea prvProcessSwitchInputTask

            portYIELD_FROM_ISR( xLEDTaskWoken ); // Esta llamada a la API de FreeRTOS manejará el cambio de contexto si es necesario, o no tendrá efecto si no lo es
        }
    }
}
void vApplicationTickHook( void )
{
    /* Esta función será llamada por cada interrupción de tick si
       configUSE_TICK_HOOK está configurado a 1 en FreeRTOSConfig.h. Aquí se puede
       añadir código de usuario, pero el tick hook se llama desde un contexto de
       interrupción, por lo que el código no debe intentar bloquear, y solo se
       pueden usar las funciones de la API de FreeRTOS seguras para interrupciones
       (aquellas que terminan en FromISR()). */
}