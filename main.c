/*
 * main.c
 *
 *  Created on: Sep 7, 2023
 *      Author: Alaa Salah
 */
#include "STD_TYPES.h"
#include "BIT_MATH.h"
#include "DIO_Interface.h"
#include "ADC_Interface.h"


int main (){
	DIO_voidSetPortDir(PORTB_REG, PORT_Dir_OUT);
	DIO_voidSetPinDir(PORTA_REG, PIN_0, PIN_DIR_IN);
	u8 reading;
	ADC_voidInit();


	while (1){
		reading = ADC_GetChannelReading(PIN_0);
		DIO_voidSetPortVal(PORTB_REG, reading);

	}

	return 0;
}
