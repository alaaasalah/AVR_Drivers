/***************************************/
/************* Layer: MCAL**************/
/************* Ver:01 ******************/
/************* Component: DIO **********/
/************* Author: Alaa ************/
/***************************************/
#ifndef DIO_INTERFACE_H_
#define DIO_INTERFACE_H_

void DIO_voidSetPortDir(u8 Copy_u8Port, u8 Copy_u8Dir);
void DIO_voidSetPortVal(u8 Copy_u8Port, u8 Copy_u8Val);
void DIO_voidSetPinDir(u8 Copy_u8Port, u8 Copy_u8Pin, u8 Copy_u8Dir);
void DIO_voidSetPinVal(u8 Copy_u8Port, u8 Copy_u8Pin, u8 Copy_u8Val);
u8 DIO_u8GetPinVal(u8 Copy_u8Port,u8 Copy_u8Pin);

#define PORTA_REG     1
#define PORTB_REG     2
#define PORTC_REG     3
#define PORTD_REG     4

#define PIN_DIR_IN 0
#define PIN_DIR_OUT 1

#define PIN_VAL_HIGH 1
#define PIN_VAL_LOW 0

#define PORT_Val_HIGH 0xff
#define PORT_Val_LOW 0x00

#define PORT_Dir_OUT 0xff
#define PORT_Dir_IN 0x00

#define PIN_0 0
#define PIN_1 1
#define PIN_2 2
#define PIN_3 3
#define PIN_4 4
#define PIN_5 5
#define PIN_6 6
#define PIN_7 7


#endif
