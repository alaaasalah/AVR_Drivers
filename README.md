# AVR_Drivers
Modular AVR driver library implemented in Embedded C with layered architecture and support for common peripherals and external interfaces.
# AVR Driver Library

## Overview

This repository contains a collection of reusable bare-metal peripheral drivers developed in Embedded C for AVR microcontrollers. The project was created to strengthen low-level programming skills and provide a modular driver library that can be integrated into various embedded applications.

The drivers were implemented with an emphasis on code readability, portability, scalability, and ease of integration while maintaining direct interaction with the microcontroller hardware.

---

## Project Objectives

* Develop peripheral drivers from scratch using Embedded C.
* Gain a deeper understanding of AVR microcontroller architecture.
* Implement a modular and reusable software structure.
* Provide a practical reference for future embedded projects.
* Strengthen knowledge of register-level programming and hardware abstraction.

---

## Features

* Bare-metal AVR programming.
* Modular driver implementation.
* Layered software architecture.
* Register-level peripheral configuration.
* Reusable APIs for application development.
* Well-documented code structure.

---

## Implemented Drivers

### Digital Input/Output (DIO)

* Pin initialization.
* Pin direction configuration.
* Read pin state.
* Write pin state.
* Toggle pin state.
* Port-level operations.

### External Interrupts (EXTI)

* Interrupt configuration.
* Interrupt enable/disable.
* Callback function registration.

### Analog-to-Digital Converter (ADC)

* ADC initialization.
* Single conversion mode.
* Channel selection.
* Reading conversion results.

### Timers

#### Timer0

* Normal mode.
* CTC mode.
* Overflow interrupt.
* Compare Match interrupt.

#### Timer1

* PWM generation.
* Input Capture support.
* Timing applications.

#### Timer2

* Delay generation.
* Periodic event handling.

### UART

* UART initialization.
* Transmit single byte.
* Receive single byte.
* String transmission and reception.

### SPI

* Master mode configuration.
* Slave mode configuration.
* Data transmission and reception.

### TWI (I2C)

* Master initialization.
* Start and repeated start conditions.
* Slave addressing.
* Data transmission.
* Data reception.
* Stop condition generation.

---

## Software Architecture

The library follows a modular approach where each peripheral driver is separated into dedicated source and header files.

Example structure:

```
AVR-Driver-Library/
│
├── DIO/
├── ADC/
├── UART/
├── SPI/
├── TWI/
├── TIMER/
├── EXTI/
├── LIB/
├── MCAL/
└── Applications/
```

---

## Development Environment

* Programming Language: Embedded C
* Target Platform: AVR Microcontrollers
* Compiler: AVR-GCC
* IDE: [Add the IDE used]
* Programmer: [Add programmer used if applicable]

---

## Applications

The developed drivers were utilized in multiple embedded applications involving:

* LED control.
* Push-button interfacing.
* Sensor integration.
* Serial communication.
* Timing operations.
* External interrupt handling.
* Communication between embedded devices.

---

## Skills Demonstrated

* Embedded C Programming
* Bare-Metal Development
* Register-Level Programming
* Microcontroller Architecture Understanding
* Peripheral Driver Development
* Software Modularization
* Debugging and Troubleshooting
* Technical Documentation

---

## Future Improvements

Potential enhancements include:

* Unit testing support.
* Doxygen documentation generation.
* RTOS compatibility layer.
* Additional communication protocol support.
* Example application projects for each driver.

---

## Repository Structure

```
AVR-Driver-Library/
│
├── Drivers/
├── Applications/
├── Documentation/
├── Examples/
└── README.md
```

---

## Author

**Alaa Salaheldein**

Electronics and Embedded Systems Engineer with interests in automotive embedded systems, embedded Linux, and low-level software development.
