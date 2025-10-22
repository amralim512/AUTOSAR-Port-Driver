/*
 * Module: Port
 *
 * File Name: Port_Cfg.h
 *
 * Description: Pre-Compile Configuration Header file for TM4C123GH6PM Microcontroller - Port Driver
 *
 * Author: amr alim
 */





/* Id for the company in the AUTOSAR */
#define PORT_VENDOR_ID    (1U)

/* port Module Id */
#define PORT_MODULE_ID    (10U)

/* port Instance Id */
#define PORT_INSTANCE_ID  (20U)

/*
 * Module Version 1.0.0
 */
#define PORT_CFG_SW_MAJOR_VERSION              (1U)
#define PORT_CFG_SW_MINOR_VERSION              (0U)
#define PORT_CFG_SW_PATCH_VERSION              (0U)

/*
 * AUTOSAR Version 4.0.3
 */
#define PORT_CFG_AR_RELEASE_MAJOR_VERSION     (4U)
#define PORT_CFG_AR_RELEASE_MINOR_VERSION     (0U)
#define PORT_CFG_AR_RELEASE_PATCH_VERSION     (3U)


/******************************************************************************
 *                           PORT PIN MODES                                   *
 ******************************************************************************/

#define PORT_PIN_MODE_DIO          (uint8)0
#define PORT_PIN_MODE_UART         (uint8)1
#define PORT_PIN_MODE_SPI          (uint8)2
#define PORT_PIN_MODE_I2C          (uint8)3
#define PORT_PIN_MODE_M0PWM        (uint8)4
#define PORT_PIN_MODE_M0FAULT      (uint8)4
#define PORT_PIN_MODE_M1PWM        (uint8)5
#define PORT_PIN_MODE_M1FAULT      (uint8)5
#define PORT_PIN_MODE_IDX_PHASE    (uint8)6
#define PORT_PIN_MODE_TIMER        (uint8)7
#define PORT_PIN_MODE_CAN          (uint8)8
#define PORT_PIN_MODE_USB          (uint8)8
#define PORT_PIN_MODE_NMI          (uint8)8
#define PORT_PIN_MODE_ADC          (uint8)9


/******************************************************************************
 *                           APIs Status                                      *
 ******************************************************************************/
/* Pre-compile option for Development Error Detect */
#define PORT_DEV_ERROR_DETECT                (STD_ON)

/* Pre-compile option for Version Info API */
#define PORT_VERSION_INFO_API                (STD_ON)

/* Pre-compile option for Set pin direction API */
#define PORT_SET_PIN_DIRECTION_API            (STD_ON)

#define PORT_SET_PIN_MODE_API                 (STD_ON)


#define PORT_REFRESH_DIRECTION_API             (STD_ON)

#define PORT_SETPINMODE_API                     (STD_ON)

#define PORT_PIN_MODE_CHANGEABLE                 (STD_OFF)

/* Number of the configured port pins*/
#define PORT_CONFIGURED_PINS                  (43U)







