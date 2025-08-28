#include "sg90_app.h"

static SG90_ModeTypeDef sg90_mode = SG90_MODE_FIXED;
static uint8_t target_angle = 90;
static uint8_t sweep_dir = 1; // 扫掠方向标志

void SG90_Proc(void)
{
    static uint32_t tick;
    
    /* 10ms控制周期 */
    if(uwTick - tick < 10) return;
    tick = uwTick;
    
    SG90_SetMode(SG90_MODE_FIXED, 90);
    
    switch(sg90_mode)
    {
    case SG90_MODE_SWEEP:
        /* 自动扫掠模式（5度步进） */
        target_angle += (sweep_dir ? 5 : -5);
        if(target_angle >= SG90_MAX_ANGLE) sweep_dir = 0;
        if(target_angle <= SG90_MIN_ANGLE) sweep_dir = 1;
        SG90_SetAngle(target_angle);
        break;
        
    case SG90_MODE_FIXED:
        /* 固定角度模式（由外部设置） */
        break;
        
    case SG90_MODE_CALIB:
        /* 校准模式（特殊处理） */
        break;
    }
}

void SG90_SetMode(SG90_ModeTypeDef mode, uint8_t angle)
{
    sg90_mode = mode;
    if(mode == SG90_MODE_FIXED) {
        target_angle = angle;
        SG90_SetAngle(target_angle);
    }
}

