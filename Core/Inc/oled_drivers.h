//
// Created by ocean_cing on 2026/4/20.
//

#ifndef I2C_OLED_OLED_DRIVERS_H
#define I2C_OLED_OLED_DRIVERS_H
#include <stdint.h>
#include "stm32f1xx_hal.h"

void OLED_Init(I2C_HandleTypeDef* hi2c);
void OLED_Clear(I2C_HandleTypeDef* hi2c);
void OLED_ShowChar(I2C_HandleTypeDef* hi2c, uint8_t Line, uint8_t Column, char Char);
void OLED_ShowString(I2C_HandleTypeDef* hi2c, uint8_t Line, uint8_t Column, char *String);
void OLED_ShowNum(I2C_HandleTypeDef* hi2c, uint8_t Line, uint8_t Column, uint32_t Number, uint8_t Length);
void OLED_ShowSignedNum(I2C_HandleTypeDef* hi2c, uint8_t Line, uint8_t Column, int32_t Number, uint8_t Length);
void OLED_ShowHexNum(I2C_HandleTypeDef* hi2c, uint8_t Line, uint8_t Column, uint32_t Number, uint8_t Length);
void OLED_ShowBinNum(I2C_HandleTypeDef* hi2c, uint8_t Line, uint8_t Column, uint32_t Number, uint8_t Length);

#endif //I2C_OLED_OLED_DRIVERS_H