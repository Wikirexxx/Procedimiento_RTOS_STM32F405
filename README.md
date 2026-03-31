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

---