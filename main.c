/*
 * main.c
 *
 *  Created on: Aug 21, 2023
 *      Author: Alaa Salah
 */

#include "STD_TYPES.H"
#include "BIT_MATH.H"
#include "DIO_Interface.h"

int main(){

	/***************Lightening all port**********************/
	//	DIO_voidSetPortDir( PORTA_REG, 255);
	//	while(1){
	//		DIO_voidSetPortVal( PORTA_REG, 255);
	//	}

	/******************Lightening a single pin*********************/
	//DIO_voidSetPinDir(PORTA_REG,PIN_0, PIN_DIR_OUT);
	//	while(1){
	//	DIO_voidSetPinVal(PORTA_REG,PIN_0, PIN_VAL_HIGH);
	//}


	/*************Get a pin value and put it on another************/
	//	DIO_voidSetPinDir(PORTA_REG, PIN_0, PIN_DIR_OUT);
	//	DIO_voidSetPinDir(PORTA_REG, PIN_1, PIN_DIR_OUT);
	//	DIO_voidSetPinVal(PORTA_REG, PIN_1,PIN_VAL_HIGH);
	//	while(DIO_u8GetPinVal(PORTA_REG, PIN_1) == PIN_VAL_HIGH){
	//		DIO_voidSetPinVal(PORTA_REG, PIN_0, PIN_VAL_HIGH);
	//	}
	return 0;
}



