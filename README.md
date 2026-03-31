## 🚀  STM32F103C8T6 - Comunicación entre tareas con vTaskDelay() - Planificación coperativa

## 🎯 Objetivo
Implementar dos tareas que parpadeen LEDs utilizando `vTaskDelay()` para observar la **planificación cooperativa** de FreeRTOS en el microcontrolador **STM32F103C8T6 (Blue Pill)**.

---

## 🖥️ **Descripción del Proyecto**
En **planificación cooperativa**, cada tarea cede el control voluntariamente al RTOS mediante llamadas como `vTaskDelay()`, `xQueueReceive()`, etc. El **RTOS** no interrumpe a la tarea a la fuerza, espera a que esta se bloquee o termine su ejecución activa.

### 📊 Comparación

| Aspecto                   | Delay (ciclo for)   | `vTaskDelay()`             |
|---------------------------|---------------------|----------------------------|
| Tipo de espera            | Activa (busy-wait)  | Bloqueante cooperativa     |
| ¿Cede CPU a otras tareas? | ❌ No               | ✅ Sí                     |
| Eficiencia                | Baja                | Alta                       |
| Uso del planificador      | ❌ Inexistente      | ✅ Activo, multitarea real|

---

## 🧪 ¿Qué se aprende?

- Uso básico de `vTaskDelay()` como mecanismo de temporización no bloqueante.
- Funcionamiento cooperativo de FreeRTOS.
- Cómo evitar que una tarea monopolice el procesador.

## 🚦 Ejemplo funcional

- **Tarea 1:** Parpadea el LED en PB0 cada 500 ms.
- **Tarea 2:** Parpadea el LED en PC13 cada 250 ms.
- Ambas tareas usan `vTaskDelay()` para temporizar sin bloquear.

## 📂 Estructura del Proyecto
📁 Root<br>
&emsp;│── 📁build<br>
&emsp;&emsp;&emsp;&emsp;│── 📁output<br>
&emsp;│── 📁docs<br>
&emsp;│── 📁Inc<br>
&emsp;│── 📁Inc_RTOS<br>
&emsp;│── 📁src<br>
&emsp;│── 📁src_RTOS<br>
&emsp;│── 📁startup<br>
📁 C:\Users\franc\Documents\Embebidos\Extreme_BMP\chip_headers_STM32F103x\CMSIS\Device\ST\STM32F1xx\Include <br>
📁 C:\Users\franc\Documents\Embebidos\Extreme_BMP\chip_headers_STM32F103x\CMSIS\Include <br>

## 🔧 **Requisitos**
- **Microcontrolador:** STM32F103C8T6  
- **Compilador:** `arm-none-eabi-gcc`  
- **Flasheo:** `st-flash` o `STM32CubeProgrammer`  
- **Herramientas opcionales:** `Ozone` para depuracion
- **Terminal bash:** Para ejecución de comandos
- **MSYS:** Para ejecución de `Makefile`
---

## Rutas
Se agregan las rutas de los archivos CMSIS
* C:\Users\franc\Documents\Embebidos\Extreme_BMP\chip_headers_STM32F103x\CMSIS\Device\ST\STM32F1xx\Include
* C:\Users\franc\Documents\Embebidos\Extreme_BMP\chip_headers_STM32F103x\CMSIS\Include

## 📝 Nota

`vTaskDelay()` pone la tarea en estado **"Blocked"** durante el tiempo indicado, permitiendo al scheduler ejecutar otras tareas **sin necesidad de interrupciones externas**.

## Estructura del proyecto y procedencia de archivos

### 1. `inc`
- `error_handler.h` — Plantilla elaborada por IA
- `Tareas.h` — Elaboración propia

### 2. `inc_RTOS`
- `croutine.h` — `STM32Cube_FW_F4_V1.28.0\Middlewares\Third_Party\FreeRTOS\Source\include`
- `deprecated_definitions.h` — `STM32Cube_FW_F4_V1.28.0\Middlewares\Third_Party\FreeRTOS\Source\include`
- `event_groups.h` — `STM32Cube_FW_F4_V1.28.0\Middlewares\Third_Party\FreeRTOS\Source\include`
- `FreeRTOS.h` — `STM32Cube_FW_F4_V1.28.0\Middlewares\Third_Party\FreeRTOS\Source\include`
- `FreeRTOSConfig.h` — Plantilla elaborada por IA
- `list.h` — `STM32Cube_FW_F4_V1.28.0\Middlewares\Third_Party\FreeRTOS\Source\include`
- `message_buffer.h` — `STM32Cube_FW_F4_V1.28.0\Middlewares\Third_Party\FreeRTOS\Source\include`
- `mpu_prototypes.h` — `STM32Cube_FW_F4_V1.28.0\Middlewares\Third_Party\FreeRTOS\Source\include`
- `mpu_wrappers.h` — `STM32Cube_FW_F4_V1.28.0\Middlewares\Third_Party\FreeRTOS\Source\include`
- `portable.h` — `STM32Cube_FW_F4_V1.28.0\Middlewares\Third_Party\FreeRTOS\Source\include`
- `portmacro.h` — `STM32Cube_FW_F4_V1.28.0\Middlewares\Third_Party\FreeRTOS\Source\portable\GCC\ARM_CM4F`
- `projdefs.h` — `STM32Cube_FW_F4_V1.28.0\Middlewares\Third_Party\FreeRTOS\Source\include`
- `queue.h` — `STM32Cube_FW_F4_V1.28.0\Middlewares\Third_Party\FreeRTOS\Source\include`
- `semphr.h` — `STM32Cube_FW_F4_V1.28.0\Middlewares\Third_Party\FreeRTOS\Source\include`
- `stack_macros.h` — `STM32Cube_FW_F4_V1.28.0\Middlewares\Third_Party\FreeRTOS\Source\include`
- `StackMacros.h` — `STM32Cube_FW_F4_V1.28.0\Middlewares\Third_Party\FreeRTOS\Source\include`
- `stream_buffer.h` — `STM32Cube_FW_F4_V1.28.0\Middlewares\Third_Party\FreeRTOS\Source\include`
- `task.h` — `STM32Cube_FW_F4_V1.28.0\Middlewares\Third_Party\FreeRTOS\Source\include`
- `timers.h` — `STM32Cube_FW_F4_V1.28.0\Middlewares\Third_Party\FreeRTOS\Source\include`

### 3. `src`
- `error_handler.c` — Plantilla elaborada por IA
- `Tareas.c` — Elaboración propia

### 4. `src_RTOS`
- `croutine.c` — `STM32Cube_FW_F4_V1.28.0\Middlewares\Third_Party\FreeRTOS\Source`
- `event_groups.c` — `STM32Cube_FW_F4_V1.28.0\Middlewares\Third_Party\FreeRTOS\Source`
- `heap_4.c` — `STM32Cube_FW_F4_V1.28.0\Middlewares\Third_Party\FreeRTOS\Source\portable\MemMang`
- `list.c` — `STM32Cube_FW_F4_V1.28.0\Middlewares\Third_Party\FreeRTOS\Source`
- `port.c` — `STM32Cube_FW_F4_V1.28.0\Middlewares\Third_Party\FreeRTOS\Source\portable\GCC\ARM_CM4F`
- `queue.c` — `STM32Cube_FW_F4_V1.28.0\Middlewares\Third_Party\FreeRTOS\Source`
- `stream_buffer.c` — `STM32Cube_FW_F4_V1.28.0\Middlewares\Third_Party\FreeRTOS\Source`
- `tasks.c` — `STM32Cube_FW_F4_V1.28.0\Middlewares\Third_Party\FreeRTOS\Source`
- `timers.c` — `STM32Cube_FW_F4_V1.28.0\Middlewares\Third_Party\FreeRTOS\Source`

### Nota
Los archivos correspondientes a FreeRTOS fueron tomados de la distribución incluida en `STM32Cube_FW_F4_V1.28.0`, mientras que los archivos indicados como elaboración propia o plantilla elaborada por IA corresponden al desarrollo y adaptación realizada para este proyecto.
---