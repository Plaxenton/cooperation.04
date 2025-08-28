#include "scheduler.h"

// 定义任务结构体
typedef struct {
    void (*task_func)(void);
    uint32_t rate_ms;
    uint32_t last_run;
} task_t;

// 定义任务数量变量
uint8_t task_num;

// 定义任务数组
static task_t scheduler_task[] = {
    {OLED_Proc, 100, 0},     // OLED刷新
    {DS1302_Proc, 1000, 0},  // 时钟
    {MAX30102_Proc, 10, 0},  // 心率
    {MLX90614_Proc, 500, 0}, // 温度
    {SG90_Proc, 20, 0}       // 舵机控制
};

void scheduler_init(void)
{
    task_num = sizeof(scheduler_task) / sizeof(task_t);
}

void scheduler_run(void)
{
    for (uint8_t i = 0; i < task_num; i++)
    {
        uint32_t now_time = uwTick;
        if (now_time >= scheduler_task[i].rate_ms + scheduler_task[i].last_run)
        {
            scheduler_task[i].last_run = now_time;
            scheduler_task[i].task_func();
        }
    }
}

