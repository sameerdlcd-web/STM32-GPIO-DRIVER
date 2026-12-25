# STM32 GPIO Driver Development

## Overview

This repository documents the development of a **General-Purpose Input/Output (GPIO) driver** for the STM32 microcontroller.

The project focuses on understanding GPIO peripheral registers, configuring input and output pins, and controlling GPIO pins through direct register-level programming.

## Implementations

### 1. GPIO Output Using BSRR

- Configured the GPIO output pin to control the onboard user LED connected to PA5.
- Used the **Bit Set/Reset Register (BSRR)** to set and reset the GPIO output pin.
- Explored how the BSRR register enables  GPIO pin set/reset operations.

### 2. GPIO Output Using ODR

- Developed a GPIO output configuration to control the onboard LED.
- Used the **Output Data Register (ODR)** to change the output state.
- Implemented LED blinking by setting and clearing the corresponding GPIO output data register.

### 3. GPIO Input Configuration

- Developed a GPIO input configuration for the user button connected to PC13.
- Configured the button as an **active-low input**.
- Explored how to read the input pin state using GPIO registers.

## Development Approach

Instead of creating all peripheral definitions from scratch, I used the official STM32 device header files downloaded from the STM32 website.

During development, I learned how to:

- Navigate STM32 peripheral header files.
- Identify GPIO and RCC peripheral registers.
- Understand the GPIO register structure.
- Configure GPIO pins for input and output operations.
- Work with the BSRR and ODR registers.

## Key Learning Outcomes

- Understanding STM32 GPIO peripheral architecture.
- Register-level GPIO configuration.
- Bit manipulation and register access in Embedded C.
- Difference between BSRR and ODR operations.
- Understanding active-low input configurations.



