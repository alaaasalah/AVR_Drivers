/*
 * main.c
 *
 *  Created on: Sep 20, 2023
 *      Author: Alaa Salah
 */
#include "STD_TYPES.h"
#include "BIT_MATH.h"
#include "DIO_interface.h"
#include "USART_Interface.h"

#include <util/delay.h>

int main(){
//	DIO_voidSetPinDir(PORTD_REG, PIN0, PORT_DIR_IN);
//	DIO_voidSetPinDir(PORTD_REG, PIN1, PORT_DIR_OUT);
	DIO_voidSetPinDir(PORTA_REG, PIN0, PORT_DIR_OUT);
	DIO_voidSetPinDir(PORTA_REG, PIN1, PORT_DIR_OUT);

	USART_voidInit();
	u8 result =0;

	while(1){
		result = USART_u8Receive();
		if (result == 'A'){
			DIO_voidSetPinVal(PORTA_REG, PIN0, PIN_VAL_HIGH);
			USART_voidSend('k');
		}
		else if (result == 'B'){
			DIO_voidSetPinVal(PORTA_REG, PIN1, PIN_VAL_HIGH);
			USART_voidSend('N');
		}
		USART_voidSend('D');
	}


//	USART_voidInit();
//	while(1){
//		USART_voidSend('a');
//		_delay_ms(500);
//	}

	return 0;
}
