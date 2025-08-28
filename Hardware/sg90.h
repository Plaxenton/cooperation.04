#ifndef __SG90_H
#define __SG90_H

#include "bsp_system.h"

/* 舵机角度范围定义 */
#define SG90_MIN_ANGLE   0   // 0度
#define SG90_MAX_ANGLE   180 // 180度

/* PWM参数配置（根据TIM6配置调整） */
#define SG90_PWM_PERIOD  20000  // 20ms周期(标准舵机信号)
#define SG90_PWM_MIN     500    // 0.5ms脉宽(0度)
#define SG90_PWM_MAX     2500   // 2.5ms脉宽(180度)

/* 舵机控制引脚（根据实际接线修改） */
#define SG90_PWM_PIN     GPIO_PIN_6
#define SG90_PWM_PORT    GPIOC
#define SG90_TIM_HANDLE  htim3

/* API接口 */
void SG90_Init(void);
void SG90_SetAngle(uint8_t angle);

#endif

