/*
 * Port_PBCfg.c
 *
 *
 *      Author: amr alim
 */


#include"Port_PBCfg.h"

const Port_ConfigType Port_Configurations = {
                                             {
                                              /*                  PORT A CONFIGURATION                                    */
                                              PORTA_ID,PIN0_ID,PORT_PIN_MODE_DIO,PORT_PIN_OUT,OFF,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,
                                              PORTA_ID,PIN1_ID,PORT_PIN_MODE_DIO,PORT_PIN_OUT,OFF,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,
                                              PORTA_ID,PIN2_ID,PORT_PIN_MODE_DIO,PORT_PIN_OUT,OFF,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,
                                              PORTA_ID,PIN3_ID,PORT_PIN_MODE_DIO,PORT_PIN_OUT,OFF,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,
                                              PORTA_ID,PIN4_ID,PORT_PIN_MODE_DIO,PORT_PIN_IN,PULL_UP,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,
                                              PORTA_ID,PIN5_ID,PORT_PIN_MODE_DIO,PORT_PIN_IN,PULL_UP,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,
                                              PORTA_ID,PIN6_ID,PORT_PIN_MODE_DIO,PORT_PIN_IN,PULL_UP,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,
                                              PORTA_ID,PIN7_ID,PORT_PIN_MODE_DIO,PORT_PIN_IN,PULL_UP,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,

                                              /*                  PORT B CONFIGURATION                                    */
                                              PORTB_ID,PIN0_ID,PORT_PIN_MODE_DIO,PORT_PIN_OUT,OFF,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,
                                              PORTB_ID,PIN1_ID,PORT_PIN_MODE_DIO,PORT_PIN_OUT,OFF,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,
                                              PORTB_ID,PIN2_ID,PORT_PIN_MODE_DIO,PORT_PIN_OUT,OFF,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,
                                              PORTB_ID,PIN3_ID,PORT_PIN_MODE_DIO,PORT_PIN_OUT,OFF,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,
                                              PORTB_ID,PIN4_ID,PORT_PIN_MODE_DIO,PORT_PIN_IN,PULL_UP,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,
                                              PORTB_ID,PIN5_ID,PORT_PIN_MODE_DIO,PORT_PIN_IN,PULL_UP,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,
                                              PORTB_ID,PIN6_ID,PORT_PIN_MODE_DIO,PORT_PIN_IN,PULL_UP,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,
                                              PORTB_ID,PIN7_ID,PORT_PIN_MODE_DIO,PORT_PIN_IN,PULL_UP,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,

                                              /*                  PORT C CONFIGURATION                                    */
                                              PORTC_ID,PIN0_ID,PORT_PIN_MODE_DIO,PORT_PIN_OUT,OFF,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,
                                              PORTC_ID,PIN1_ID,PORT_PIN_MODE_DIO,PORT_PIN_OUT,OFF,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,
                                              PORTC_ID,PIN2_ID,PORT_PIN_MODE_DIO,PORT_PIN_OUT,OFF,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,
                                              PORTC_ID,PIN3_ID,PORT_PIN_MODE_DIO,PORT_PIN_OUT,OFF,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,
                                              PORTC_ID,PIN4_ID,PORT_PIN_MODE_DIO,PORT_PIN_IN,PULL_UP,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,
                                              PORTC_ID,PIN5_ID,PORT_PIN_MODE_DIO,PORT_PIN_IN,PULL_UP,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,
                                              PORTC_ID,PIN6_ID,PORT_PIN_MODE_DIO,PORT_PIN_IN,PULL_UP,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,
                                              PORTC_ID,PIN7_ID,PORT_PIN_MODE_DIO,PORT_PIN_IN,PULL_UP,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,

                                              /*                  PORT D CONFIGURATION                                    */
                                              PORTD_ID,PIN0_ID,PORT_PIN_MODE_DIO,PORT_PIN_OUT,OFF,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,
                                              PORTD_ID,PIN1_ID,PORT_PIN_MODE_DIO,PORT_PIN_OUT,OFF,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,
                                              PORTD_ID,PIN2_ID,PORT_PIN_MODE_DIO,PORT_PIN_OUT,OFF,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,
                                              PORTD_ID,PIN3_ID,PORT_PIN_MODE_DIO,PORT_PIN_OUT,OFF,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,
                                              PORTD_ID,PIN4_ID,PORT_PIN_MODE_DIO,PORT_PIN_IN,PULL_UP,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,
                                              PORTD_ID,PIN5_ID,PORT_PIN_MODE_DIO,PORT_PIN_IN,PULL_UP,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,
                                              PORTD_ID,PIN6_ID,PORT_PIN_MODE_DIO,PORT_PIN_IN,PULL_UP,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,
                                              PORTD_ID,PIN7_ID,PORT_PIN_MODE_DIO,PORT_PIN_IN,PULL_UP,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,


                                              /*                  PORT E CONFIGURATION                                    */

                                              PORTE_ID,PIN0_ID,PORT_PIN_MODE_DIO,PORT_PIN_OUT,OFF,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,
                                              PORTE_ID,PIN1_ID,PORT_PIN_MODE_DIO,PORT_PIN_OUT,OFF,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,
                                              PORTE_ID,PIN2_ID,PORT_PIN_MODE_DIO,PORT_PIN_OUT,OFF,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,
                                              PORTE_ID,PIN3_ID,PORT_PIN_MODE_DIO,PORT_PIN_OUT,OFF,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,
                                              PORTE_ID,PIN4_ID,PORT_PIN_MODE_DIO,PORT_PIN_OUT,OFF,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,
                                              PORTE_ID,PIN5_ID,PORT_PIN_MODE_DIO,PORT_PIN_OUT,OFF,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,


                                              /*                  PORT F CONFIGURATION                                    */
                                              PORTF_ID,PIN0_ID,PORT_PIN_MODE_DIO,PORT_PIN_OUT,OFF,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,
                                              PORTF_ID,PIN1_ID,PORT_PIN_MODE_DIO,PORT_PIN_OUT,OFF,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,
                                              PORTF_ID,PIN2_ID,PORT_PIN_MODE_DIO,PORT_PIN_OUT,OFF,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,
                                              PORTF_ID,PIN3_ID,PORT_PIN_MODE_DIO,PORT_PIN_OUT,OFF,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,
                                              PORTF_ID,PIN4_ID,PORT_PIN_MODE_DIO,PORT_PIN_IN,PULL_UP,PORT_PIN_LEVEL_LOW,STD_OFF,STD_OFF,
                                             }

};

