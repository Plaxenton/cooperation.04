#include "mlx90614_app.h"

float ambient_temp = 0;
float object_temp = 0;

void MLX90614_Proc(void)
{
    static uint32_t tick;
    if (uwTick - tick < 500) return;   // 500ms刷新一次
    tick = uwTick;

    ambient_temp = MLX90614_GetTemp(MLX90614_TA);
    object_temp = MLX90614_GetTemp(MLX90614_TOBJ1);
}

