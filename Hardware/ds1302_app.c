#include "ds1302_app.h"

uint8_t g_year, g_mon, g_date, g_hour, g_min, g_sec;

/* 首次初始化时间：23-06-19 12:34:56 */
void DS1302_Proc(void)
{
    static uint32_t tick;
    if (uwTick - tick < 1000) return;   // 1 秒刷新一次
    tick = uwTick;

    DS1302_GetTime(&g_year, &g_mon, &g_date, &g_hour, &g_min, &g_sec);

    
}

