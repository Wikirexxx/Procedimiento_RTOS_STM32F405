#define STM32F405xx
#include "stm32f4xx.h"
#include "error_handler.h"


void vApplicationMallocFailedHook(void)
{
    /* vApplicationMallocFailedHook() solo será llamada si
       configUSE_MALLOC_FAILED_HOOK está configurado a 1 en FreeRTOSConfig.h.
       Es una función de hook que se ejecutará si una llamada a pvPortMalloc() falla.
       pvPortMalloc() es llamada internamente por el kernel cada vez que se crea una
       tarea, cola, temporizador o semáforo. También es utilizada por varias partes
       de la aplicación de demostración. Si se utilizan heap_1.c o heap_2.c,
       entonces el tamaño del heap disponible para pvPortMalloc() está definido por
       configTOTAL_HEAP_SIZE en FreeRTOSConfig.h, y la función de la API
       xPortGetFreeHeapSize() puede ser utilizada para consultar el tamaño del espacio
       de heap libre que queda (aunque no proporciona información sobre cómo podría
       estar fragmentado el heap restante). */

    void IntMasterDisablew();
    for(;;);
}
void vApplicationIdleHook(void)
{
    /* vApplicationIdleHook() solo será llamada si configUSE_IDLE_HOOK está
       configurado a 1 en FreeRTOSConfig.h. Se llamará en cada iteración de la tarea
       idle. Es esencial que el código añadido a esta función de hook nunca intente
       bloquearse de ninguna forma (por ejemplo, llamar a xQueueReceive() con un tiempo
       de bloqueo especificado, o llamar a vTaskDelay()). Si la aplicación utiliza
       la función de API vTaskDelete() (como lo hace esta aplicación de demostración),
       también es importante que vApplicationIdleHook() pueda regresar a su función
       llamante, ya que es responsabilidad de la tarea idle limpiar la memoria asignada
       por el kernel a cualquier tarea que haya sido eliminada. */

}
void vApplicationStackOverflowHook(TaskHandle_t pxTask, char *pcTaskName)
{
    (void) pcTaskName;
    (void) pxTask;

    /* La comprobación de desbordamiento de pila en tiempo de ejecución se realiza
       si configCHECK_FOR_STACK_OVERFLOW está definido como 1 o 2. Esta función
       de hook se llama si se detecta un desbordamiento de pila. */

    void IntMasterDisablew();
    for(;;);
}
void *malloc(size_t xSize)
{
    /* No debería haber un heap definido, por lo que se deben capturar
       todos los intentos de llamar a malloc. */
    void IntMasterDisablew();
    for(;;);
}
void IntMasterDisablew(void)
{
    //
    // Disable processor interrupts.
    //
    __asm(" CPSID i ");
}