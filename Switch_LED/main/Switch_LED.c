#include <stdio.h>
#include "driver/gpio.h"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

void app_main(void)
{
    // ---------------------------
    // 0. สร้างตัวแปรเก็บสถานะ
    // ---------------------------
    int SW1_Status = 0;
    int LED1_status = 0;
    int SW2_Status = 0;
    int LED2_status = 0;

    // ---------------------------
    // 1. ตั้งค่า GPIO ของ LED (Output)
    // ---------------------------
    gpio_reset_pin(GPIO_NUM_2);
    gpio_reset_pin(GPIO_NUM_16);
    gpio_set_direction(GPIO_NUM_2, GPIO_MODE_OUTPUT);
    gpio_set_direction(GPIO_NUM_16, GPIO_MODE_OUTPUT);

    // ---------------------------
    // 2. ตั้งค่า GPIO ของสวิตช์ (Input + Pull-up)
    // ---------------------------
    gpio_reset_pin(GPIO_NUM_4);
    gpio_reset_pin(GPIO_NUM_17);
    gpio_set_direction(GPIO_NUM_4, GPIO_MODE_INPUT);
    gpio_set_direction(GPIO_NUM_17, GPIO_MODE_INPUT);

    // เปิด internal pull-up เพราะปุ่มกดต่อกับ GND
    gpio_pullup_en(GPIO_NUM_4);
    gpio_pullup_en(GPIO_NUM_17);
    gpio_pulldown_dis(GPIO_NUM_4);
    gpio_pulldown_dis(GPIO_NUM_17);

    // ---------------------------
    // 3. ลูปหลัก
    // ---------------------------
    while (1)
    {
        // อ่านค่าจากปุ่ม
        SW1_Status = gpio_get_level(GPIO_NUM_4);
        SW2_Status = gpio_get_level(GPIO_NUM_17);

        // ถ้ากดปุ่ม (LOW) → LED ติด
        LED1_status = !SW1_Status;
        LED2_status = !SW2_Status;

        gpio_set_level(GPIO_NUM_2, LED1_status);
        gpio_set_level(GPIO_NUM_16, LED2_status);

        // หน่วงเวลา
        vTaskDelay(pdMS_TO_TICKS(100));
    }
}
