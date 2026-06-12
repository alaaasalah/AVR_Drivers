/***************************************/
/************* Layer: MCAL **************/
/************* Ver:01 ******************/
/************* Component: USART **********/
/************* Author: Alaa ************/
/***************************************/
#include "STD_TYPES.h"
#include "BIT_MATH.h"

#include "USART_Config.h"
#include "USART_Interface.h"
#include "USART_Private.h"

void USART_voidInit(){

	//8 bit //one stop bit //no parity
	UCSRC = 0B10000110;
	CLR_BIT(UCSRB,UCSRB_UCSZ2);

	//9600 baudrate
	UBRRL= 51;
	//enable tx, rx
	SET_BIT(UCSRB,UCSRB_TXEN);
	SET_BIT(UCSRB,UCSRB_RXEN);

//	UBRRH =0;
//	UBRRL = 103;
//	UCSRC = (1<< UCSRC_UMSEL) | (1<< UCSRC_UCSZ1) |(1<< UCSRC_UCSZ0);
//	UCSRB = (1<< UCSRB_TXEN ) |(1<< UCSRB_RXEN);
}


void USART_voidSend(u8 Copy_u8Data){
	while (!GET_BIT(UCSRA, UCSRA_UDRE));

	UDR = Copy_u8Data;
}
u8 USART_u8Receive(){
	while(!GET_BIT(UCSRA, UCSRA_RXC));
	return UDR;
}
