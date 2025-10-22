/******************************************************************************
 *
 * Module: Port
 *
 * File Name: Port.h
 *
 * Description: Header file for TM4C123GH6PM Microcontroller - Port Driver.
 *
 * Author: Amr Adel
 ******************************************************************************/

#ifndef PORT_H
#define PORT_H


/* Non AUTOSAR files */
#include "Common_Macros.h"
#include "POrt_PBCfg.h"
/*
 * Module Version 1.0.0
 */
#define PORT_SW_MAJOR_VERSION           (1U)
#define PORT_SW_MINOR_VERSION           (0U)
#define PORT_SW_PATCH_VERSION           (0U)

/*
 * AUTOSAR Version 4.0.3
 */
#define PORT_AR_RELEASE_MAJOR_VERSION   (4U)
#define PORT_AR_RELEASE_MINOR_VERSION   (0U)
#define PORT_AR_RELEASE_PATCH_VERSION   (3U)

#include "Std_Types.h"
/* AUTOSAR checking between Std Types and Port Modules */
#if ((STD_TYPES_AR_RELEASE_MAJOR_VERSION != PORT_AR_RELEASE_MAJOR_VERSION)\
        ||  (STD_TYPES_AR_RELEASE_MINOR_VERSION != PORT_AR_RELEASE_MINOR_VERSION)\
        ||  (STD_TYPES_AR_RELEASE_PATCH_VERSION != PORT_AR_RELEASE_PATCH_VERSION))
#error "The AR version of Std_Types.h does not match the expected version"
#endif


#include "Port_Cfg.h"

/* AUTOSAR Version checking between Port_Cfg.h and Port.h files */
#if ((PORT_CFG_AR_RELEASE_MAJOR_VERSION != PORT_AR_RELEASE_MAJOR_VERSION)\
        ||  (PORT_CFG_AR_RELEASE_MINOR_VERSION != PORT_AR_RELEASE_MINOR_VERSION)\
        ||  (PORT_CFG_AR_RELEASE_PATCH_VERSION != PORT_AR_RELEASE_PATCH_VERSION))
#error "The AR version of Port_Cfg.h does not match the expected version"
#endif
/*
 * Macros for Port Status
 */
#define PORT_INITIALIZED                (1U)
#define PORT_NOT_INITIALIZED            (0U)
/******************************************************************************
 *                      API Service Id Macros                                 *
 ******************************************************************************/
/* Service ID for Port Init */
#define PORT_INIT_SID         (uint8)0x00

/* Service ID for Port set pin direction */
#define PORT_SET_PIN_DIRECTION_SID   (uint8)0x01


/* Service ID for Port refresh port direction */
#define PORT_REFRESH_PORT_DIRECTION_SID   (uint8)0x02


/* Service ID for Port refresh port direction */
#define PORT_REFRESH_PORT_DIRECTION_SID   (uint8)0x02

/* Service ID for Port get version info */
#define PORT_GET_VERSION_INFO_SID   (uint8)0x03

/* Service ID for Port set pin mode */
#define PORT_SET_PIN_MODE_SID   (uint8)0x04

/*******************************************************************************
 *                      DET Error Codes                                        *
 *******************************************************************************/
/* Port_SetPinDirection or Port_SetPinMode API service called with Incorrect Port Pin  */
#define PORT_E_PARAM_PIN                               (uint8)0x0A

/* Port_SetPinDirection API service called with  Port Pin not configured as changeable */
#define PORT_E_DIRECTION_UNCHANGEABLE                  (uint8)0x0B

/* Port_Init API service called Port with  NULL pointer parameter */
#define PORT_E_PARAM_CONFIG                            (uint8)0x0C

/* Port_SetPinMode API service called Port with invalid mode */
#define PORT_E_PARAM_INVALID_MODE                       (uint8)0x0D

/* Port_SetPinMode API service called when the mode is unchangeable  */
#define PORT_E_MODE_UNCHANGEABLE                         (uint8)0x0E

/*  Port_SetPinDirection, Port_SetPinMode, Port_GetVersionInfo ,Port_RefreshPortDirection  called prior to module initialization*/
#define PORT_E_UNINIT                                    (uint8)0x0F

/*Port_GetVersionInfo API service called with a NULL pointer parameter */
#define PORT_E_PARAM_POINTER                              (uint8)0x10


/*******************************************************************************
 *                              Module Definitions                             *
 *******************************************************************************/

/* GPIO Registers base addresses */
#define GPIO_PORTA_BASE_ADDRESS           0x40004000
#define GPIO_PORTB_BASE_ADDRESS           0x40005000
#define GPIO_PORTC_BASE_ADDRESS           0x40006000
#define GPIO_PORTD_BASE_ADDRESS           0x40007000
#define GPIO_PORTE_BASE_ADDRESS           0x40024000
#define GPIO_PORTF_BASE_ADDRESS           0x40025000

/* GPIO Registers offset addresses */
#define PORT_DATA_REG_OFFSET              0x3FC
#define PORT_DIR_REG_OFFSET               0x400
#define PORT_ALT_FUNC_REG_OFFSET          0x420
#define PORT_PULL_UP_REG_OFFSET           0x510
#define PORT_PULL_DOWN_REG_OFFSET         0x514
#define PORT_DIGITAL_ENABLE_REG_OFFSET    0x51C
#define PORT_LOCK_REG_OFFSET              0x520
#define PORT_COMMIT_REG_OFFSET            0x524
#define PORT_ANALOG_MODE_SEL_REG_OFFSET   0x528
#define PORT_CTL_REG_OFFSET               0x52C


/*******************************************************************************
 *                              Module Data Types                              *
 *******************************************************************************/

/*  Data type for the symbolic name of a port pin.  */
typedef uint8 Port_PinType;

typedef uint8 Port_PinDirectionChangable;

typedef uint8  Port_PinModeChangable;

/* Description: Enum to hold internal resistor type for PIN */
typedef enum
{
    OFF,PULL_UP,PULL_DOWN
}Port_InternalResistor;

/* Description: Enum to set the level value for PIN */
typedef enum
{
    PORT_PIN_LEVEL_LOW,PORT_PIN_LEVEL_HIGH
}PortPinLevelValue;

/* Description: Enum to set the direction type for port*/
typedef enum
{
    PORT_PIN_IN,PORT_PIN_OUT
}Port_PinDirectionType;



typedef uint8 Port_PinModeType;

typedef enum
{
    PORTA_ID,PORTB_ID,PORTC_ID,PORTD_ID,PORTE_ID,PORTF_ID
}PORT_ID;

typedef enum
{
    PIN0_ID,PIN1_ID,PIN2_ID,PIN3_ID,PIN4_ID,PIN5_ID, PIN6_ID,PIN7_ID,
}PIN_ID;

/* Description: Structure to configure each individual PIN:
 *	1. the PORT Which the pin belongs to. 0, 1, 2, 3, 4 or 5
 *	2. the number of the pin in the PORT.
 *	3. Port Pin mode
 *  4. the direction of pin --> INPUT or OUTPUT
 *  5. the internal resistor --> Disable, Pull up or Pull down
 *  6. Pin Initial Value
 */
typedef struct 
{
    PORT_ID port_num;
    PIN_ID pin_num;
    Port_PinModeType pin_mode;
    Port_PinDirectionType direction;
    Port_InternalResistor resistor;
    PortPinLevelValue initial_value;
    Port_PinDirectionChangable Pin_DirectionChangable;
    Port_PinModeChangable Pin_ModeChangable;

}Port_ConfigPins;



typedef struct
{
    Port_ConfigPins pins [PORT_CONFIGURED_PINS];
}Port_ConfigType;


extern const Port_ConfigType Port_Configurations;


/*******************************************************************************
 *                      Function Prototypes                                    *
 *******************************************************************************/

/************************************************************************************
 * Service Name: Port_SetupGpioPin
 * Sync/Async: Synchronous
 * Reentrancy: reentrant
 * Parameters (in): ConfigPtr - Pointer to post-build configuration data
 * Parameters (inout): None
 * Parameters (out): None
 * Return value: None
 * Description: Function to Setup the pin configuration:
 *              - Setup the pin as Digital GPIO pin
 *              - Setup the direction of the GPIO pin
 *              - Setup the internal resistor for i/p pin
 ************************************************************************************/
//void Port_SetupGpioPin(const Port_ConfigType *ConfigPtr );
//

/************************************************************************************
 * Service Name: Port_Init
 * Service ID[hex]: 0x00
 * Sync/Async: Synchronous
 * Reentrancy: Non Reentrant
 * Parameters (in): ConfigPtr - Pointer to configuration Set
 * Parameters (inout): None
 * Parameters (out): None
 * Return value: None
 * Description: Initializes the Port Driver module.
 ************************************************************************************/
void Port_Init(const Port_ConfigType *ConfigPtr );



#if (PORT_SET_PIN_DIRECTION_API==STD_ON)
/************************************************************************************
 * Service Name: Port_SetPinDirection
 * Service ID[hex]: 0x01
 * Sync/Async: Synchronous
 * Reentrancy: reentrant
 * Parameters (in): Pin - Port Pin ID number / Direction - Port Pin Direction
 * Parameters (inout): None
 * Parameters (out): None
 * Return value: None
 * Description: Sets the port pin direction
 ************************************************************************************/
void Port_SetPinDirection(
        Port_PinType pin,
        Port_PinDirectionType Direction
);
#endif


#if (PORT_SET_PIN_DIRECTION_API==STD_ON)
/************************************************************************************
 * Service Name: Port_RefreshPortDirection
 * Service ID[hex]: 0x02
 * Sync/Async: Synchronous
 * Reentrancy: Non reentrant
 * Parameters (in): None
 * Parameters (inout): None
 * Parameters (out): None
 * Return value: None
 * Description: Refreshes port Direction
 ************************************************************************************/
void Port_RefreshPortDirection(void);
#endif


#if(PORT_VERSION_INFO_API==STD_ON)
/************************************************************************************
 * Service Name: PORT_GetVersionInfo
 * Service ID[hex]: 0x03
 * Sync/Async: Synchronous
 * Reentrancy: Non reentrant
 * Parameters (in): None
 * Parameters (inout): None
 * Parameters (out): versioninfo - Pointer to where to store the version information of this module.
 * Return value: None
 * Description: Sets the port pin direction
 ************************************************************************************/

void PORT_GetVersionInfo(Std_VersionInfoType *versioninfo);

#endif


#if (PORT_SETPINMODE_API==STD_ON)
/************************************************************************************
 * Service Name: Port_SetPinMode
 * Service ID[hex]: 0x04
 * Sync/Async: Synchronous
 * Reentrancy: Reentrant
 * Parameters (in): Pin - Port Pin ID number / Mode - New port pin mode to be set on
 * Parameters (inout): None
 * Parameters (out): None
 * Return value: None
 * Description: Refreshes port Direction
 ************************************************************************************/
void Port_SetPinMode(Port_PinType Pin, Port_PinModeType Mode);
#endif



#endif /* PORT_H */

