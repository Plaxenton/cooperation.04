#ifndef __SG90_APP_H
#define __SG90_APP_H

#include "bsp_system.h"

/* 应用模式枚举 */
typedef enum {
    SG90_MODE_SWEEP,    // 自动扫掠模式
    SG90_MODE_FIXED,    // 固定角度模式
    SG90_MODE_CALIB     // 校准模式
} SG90_ModeTypeDef;

void SG90_Proc(void);
void SG90_SetMode(SG90_ModeTypeDef mode, uint8_t angle);

#endif

