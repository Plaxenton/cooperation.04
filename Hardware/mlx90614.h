#ifndef __MLX90614_H
#define __MLX90614_H

#include "bsp_system.h"

/* I²C 地址 */
#define MLX90614_ADDR         (0x5A << 1)

/* 寄存器地址 */
#define MLX90614_TA          0x06  // 环境温度
#define MLX90614_TOBJ1       0x07  // 物体温度

/* API */
void MLX90614_Init(void);
float MLX90614_GetTemp(uint8_t reg);

#endif

