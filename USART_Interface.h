/***************************************/
/************* Layer: MCAL **************/
/************* Ver:01 ******************/
/************* Component: USART **********/
/************* Author: Alaa ************/
/***************************************/

#include "STD_TYPES.h"
#include "BIT_MATH.h"
#ifndef USART_INTERFACE_H_
#define USART_INTERFACE_H_

void USART_voidInit();
void USART_voidSend(u8 Copy_u8Data);
u8 USART_u8Receive();

#endif
