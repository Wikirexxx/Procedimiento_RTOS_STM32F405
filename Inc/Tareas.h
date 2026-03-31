// Librerias estandar
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

// Librerias Kernel
#include "FreeRTOS.h"
#include "task.h"
#include "semphr.h"


void vTxTask(void); 
static void vTaskBlinkLED1(void *pvParameters);
static void vTaskBlinkLED2(void *pvParameters);

void vApplicationTickHook(void);
