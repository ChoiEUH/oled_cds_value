#include "cds.h"

#include <math.h>

extern ADC_HandleTypeDef hadc1;

void Light_Read(ADC_TypeDef *ADCx, Light *sensor){
ADCx->CR2 |= 0x40000001;

sensor->adcv = ADCx->DR;

sensor->volt = (sensor->adcv / 4095.0f) * 3.3f;

if(sensor->volt <= 0.01f)
{
    sensor->lux = 0;
    return;
}

if(sensor->volt >= 3.29f)
 {
     sensor->r_ldr = 0.0f;
     sensor->lux = 99999.0f;
     return;
 }


sensor->r_ldr = 10000.0f * ((3.3f - sensor->volt)/sensor->volt);

if(sensor->r_ldr <= 0.01f)
    {
        sensor->lux = 99999.0f;
        return;
    }


sensor->lux = powf(50000.0f * powf(10.0f, 0.7f)/sensor->r_ldr,1.0f/0.7f);


}
/*
 * cds.c
 *
 *  Created on: May 22, 2026
 *      Author: CHOI
 */


