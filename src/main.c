#define STM32F405xx
#include "stm32f4xx.h"
// Librerias Kernel
#include "FreeRTOS.h"
#include "task.h"

// Librerias de configuracion
#include "SysTick_Config.h"     // Revisado
#include "Tareas.h"             // Revisado
#include "GPIOw.h"

SemaphoreHandle_t xButtonSemaphore = NULL;

//********************************************************************************************
//**************************************Functions*********************************************
//********************************************************************************************

void Config_Gral();

int main(void) 
{
	Config_Gral();
    xButtonSemaphore = xSemaphoreCreateBinary();

    if ( xButtonSemaphore != NULL )
    {
	    vTxTask();
        vTaskStartScheduler();			// Inicia el scheduler de FreeRTOS	
    }
    while(1)						// El codigo nunca debería llegar aquí
	{}
}

void Config_Gral()
{
	Config_reloj();
	Config_pin();
    gpio_exti_init();
}
