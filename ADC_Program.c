/***************************************/
/************* Layer: MCAL **************/
/************* Ver:01 ******************/
/************* Component: ADC **********/
/************* Author: Alaa ************/
/***************************************/
#include "STD_TYPES.h"
#include "BIT_MATH.h"
#include "ADC_Config.h"
#include "ADC_Interface.h"
#include "ADC_Private.h"


void ADC_voidInit(){
	SET_BIT(ADMUX,ADMUX_REFS0);
	CLR_BIT(ADMUX,ADMUX_REFS1);
	SET_BIT(ADMUX,ADMUX_ADLR);

//	SET_BIT(ADCSRA, ADCSRA_ADPS2);
//	SET_BIT(ADCSRA, ADCSRA_ADPS1);
//	SET_BIT(ADCSRA, ADCSRA_ADPS0);

	ADCSRA = 0b00000111;

	SET_BIT(ADCSRA, ADCSRA_ADEN);
}

u8 ADC_GetChannelReading(u8 Copy_u8Channel){
	ADMUX &= 0b11100000;
	ADMUX |= Copy_u8Channel;

	SET_BIT(ADCSRA, ADCSRA_ADSC);
	while (GET_BIT(ADCSRA, ADCSRA_ADIF)){
		SET_BIT(ADCSRA, ADCSRA_ADIF);
	}
	return ADCH;
}
