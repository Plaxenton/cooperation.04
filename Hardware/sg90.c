#include "sg90.h"

extern TIM_HandleTypeDef SG90_TIM_HANDLE;

void SG90_Init(void)
{
    HAL_TIM_PWM_Start(&SG90_TIM_HANDLE, TIM_CHANNEL_1); // 启动PWM
    SG90_SetAngle(90); // 初始化到中间位置
}

void SG90_SetAngle(uint8_t angle)
{
    /* 角度限幅 */
    if(angle <= SG90_MIN_ANGLE) angle = SG90_MIN_ANGLE;
    if(angle >= SG90_MAX_ANGLE) angle = SG90_MAX_ANGLE;
    
    /* 计算占空比（脉冲宽度映射） */
    uint32_t pulse = SG90_PWM_MIN + (angle * (SG90_PWM_MAX - SG90_PWM_MIN)) / SG90_MAX_ANGLE;
    __HAL_TIM_SET_COMPARE(&SG90_TIM_HANDLE, TIM_CHANNEL_1, pulse);
}

