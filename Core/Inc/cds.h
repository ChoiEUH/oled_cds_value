/*
 * cds.h
 *
 *  Created on: May 22, 2026
 *      Author: CHOI
 */

#ifndef INC_CDS_H_
#define INC_CDS_H_

#include "main.h"

typedef struct{
	uint16_t adcv;
	float volt;
	float r_ldr;
	float lux;
}Light;

void Light_Read(ADC_TypeDef *ADCx,Light *sensor);


#endif /* INC_CDS_H_ */
