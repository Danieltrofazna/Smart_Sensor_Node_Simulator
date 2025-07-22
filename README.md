# Smart_Sensor_Node_Simulator

##  Week 1 Progress Overview

In the first week of development, the following tasks were completed:

-  **Set up project structure**
  - Created the STM32CubeIDE project.
  - Initialized the Git repository.
-  **Configured GPIO**
  - PA5 (LED) configured as a simple output.
  - Verified LED blinking through GPIO toggling with delay.
- **Initialized USART1**
  - PA9 configured as Alternate Function Push-Pull for TX.
  - USART1 configured to 9600 baud with a 72 MHz system clock.
  - Created functions to transmit characters and strings (`UART1_sendChar`, `UART1_sendString`).
-  **Verified UART output in Renode**
  - Set up `stm32f103.repl` platform file.
  - Simulated program in Renode and confirmed `HELLO` string was sent over UART.
  - Learned about system clock delays and verified long startup time was due to clock config.
  
  ## USART Output Screenshot

Below is a screenshot showing the successful "HELLO" message printed from STM32 to the Renode terminal using USART1.

![Renode USART Output](usart_output.png)


## Included Files

| File                          | Description                                  |
|-------------------------------|----------------------------------------------|
| `main.c`                      | Main logic for LED blink and UART send       |
| `stm32f103xb.h`               | STM32F103 register definitions (header)      |
| `startup_stm32f103retx.s`     | Startup assembly code                        |
| `STM32F103RETX_FLASH.ld`      | Linker script for memory mapping             |
| `stm32f103.repl`              | Renode platform description                  |
| `.cproject`, `.project`       | STM32CubeIDE project metadata                |
| `README.md`                   | Documentation (this file)                    |

##  Tools Used

- STM32CubeIDE
- Renode
- Git & GitHub
- STM32F103RET6 MCU

---

##  Week 2 Goals

- Add UART receive functionality
- Add external interrupt support
- Simulate a basic sensor node behavior
- Improve code structure and documentation

---

##  Notes

- The long delay before UART output in simulation was due to clock frequency behavior in Renode (verified via debug and warnings).
- Remember to review `RCC` and `SystemInit()` for clock setup in next stage if delays continue.
