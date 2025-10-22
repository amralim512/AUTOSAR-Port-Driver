# AUTOSAR Project for TM4C123GH6PM Microcontroller

This project implements AUTOSAR (AUTomotive Open System ARchitecture) basic software modules for the TM4C123GH6PM microcontroller from Texas Instruments, with a primary focus on a complete Port Driver implementation.

## Project Overview

This project implements several AUTOSAR basic software modules and drivers for the TM4C123GH6PM microcontroller, with special emphasis on a full-featured Port Driver implementation. The implementation follows AUTOSAR architecture and coding guidelines. The system is initialized through a streamlined main function that starts the AUTOSAR Operating System, which then manages all driver and application interactions.

### Implemented Modules

- **DIO Driver**: Digital Input/Output driver implementation
- **PORT Driver**: Complete AUTOSAR-compliant Port driver implementation with:
  - Pin configuration and initialization
  - Port direction control
  - Pin mode selection
  - Internal pull-up/pull-down configuration
  - Output current drive strength configuration
  - Digital enable/disable functionality
- **GPT Driver**: General Purpose Timer driver
- **MCU Driver**: Microcontroller driver
- **Button Module**: Button handling driver
- **LED Module**: LED control driver
- **DET Module**: Default Error Tracer
- **OS Module**: Basic Operating System functionalities
- **App Layer**: Application layer implementation

## Project Structure

```
├── App.c/h                 # Application layer implementation
├── Button.c/h             # Button driver implementation
├── Button_Cfg.h           # Button configuration
├── Det.c/h                # Default Error Tracer
├── Dio.c/h               # Digital I/O driver
├── Dio_Cfg.h             # DIO configuration
├── Dio_PBcfg.c           # DIO post-build configuration
├── Dio_Regs.h            # DIO registers definitions
├── Gpt.c/h               # General Purpose Timer driver
├── Led.c/h               # LED driver implementation
├── Led_Cfg.h             # LED configuration
├── Mcu.c/h               # Microcontroller driver
├── Os.c/h                # Operating System implementation
├── Port.c/h              # Port driver
├── Port_Cfg.h            # Port configuration
├── Port_PBCfg.c/h        # Port post-build configuration
```

## Common Files

- `Common_Macros.h`: Common macros used across the project
- `Compiler.h`: Compiler-specific definitions
- `Platform_Types.h`: Platform-specific type definitions
- `Std_Types.h`: AUTOSAR standard types
- `tm4c123gh6pm_registers.h`: TM4C123GH6PM microcontroller registers
- `tm4c123gh6pm_startup_ccs.c`: Startup code for Code Composer Studio
- `tm4c123gh6pm.cmd`: Linker command file

## Development Environment

- **Microcontroller**: TM4C123GH6PM
- **IDE**: Code Composer Studio
- **Compiler**: TI ARM Compiler

## Building and Running

1. Open the project in Code Composer Studio
2. Build the project using the provided makefile in the Debug folder
3. Flash the compiled binary to the TM4C123GH6PM microcontroller

The entry point of the application is in `main.c`, which initializes the system by starting the AUTOSAR Operating System:
```c
int main(void)
{
    /* Start the Os */
    Os_start();
}
```
This minimal main function demonstrates the AUTOSAR architecture's principle of separation of concerns, where system initialization and task management are handled by the Operating System layer.

## AUTOSAR Compliance

This project follows AUTOSAR 4.0.3 specifications and implements the following concepts:

- Layered Architecture
- Standardized Interfaces
- Hardware Abstraction
- Post-build Configuration

## Directory Structure

- `Debug/`: Contains build files and makefiles
- `targetConfigs/`: Contains target configuration files for the TM4C123GH6PM microcontroller
