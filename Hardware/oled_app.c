#include "OLED_App.h"

void OLED_Proc(void)
{
	uint16_t red_display = (max_red * 100) / 0x3FFFF;
    uint16_t ir_display = (max_ir * 100) / 0x3FFFF;
    
    
	/* 固定显示格式：
		 2025-07-23
		 22:59:57
	*/
	OLED_ShowString(1, 1, "20");
	OLED_ShowNum(1, 3, g_year, 2);
	OLED_ShowChar(1, 5, '-');
	OLED_ShowNum(1, 6, g_mon, 2);
	OLED_ShowChar(1, 8, '-');
	OLED_ShowNum(1, 9, g_date, 2);

	OLED_ShowNum(2, 1, g_hour, 2);
	OLED_ShowChar(2, 3, ':');
	OLED_ShowNum(2, 4, g_min, 2);
	OLED_ShowChar(2, 6, ':');
	OLED_ShowNum(2, 7, g_sec, 2);
    
    /*
        显示 mlx90614 数据
    */
    OLED_ShowString(3, 1, "Amb:");
    OLED_ShowNum(3, 5, (uint32_t)ambient_temp, 2);
    OLED_ShowChar(3, 7, '.');
    OLED_ShowNum(3, 8, (uint32_t)(ambient_temp * 10) % 10, 1);
    OLED_ShowChar(3, 9, 'C');

    OLED_ShowString(4, 1, "Obj:");
    OLED_ShowNum(4, 5, (uint32_t)object_temp, 2);
    OLED_ShowChar(4, 7, '.');
    OLED_ShowNum(4, 8, (uint32_t)(object_temp * 10) % 10, 1);
    OLED_ShowChar(4, 9, 'C');
	
//	/*
//		显示 MAX30102 数据 
//	*/
//    OLED_ShowString(3, 1, "R:");
//    OLED_ShowNum(3, 3, red_display, 3);
//    OLED_ShowChar(3, 6, '%');
//    
//    OLED_ShowString(4, 1, "IR:");
//    OLED_ShowNum(4, 4, ir_display, 3);
//    OLED_ShowChar(4, 7, '%');
}
