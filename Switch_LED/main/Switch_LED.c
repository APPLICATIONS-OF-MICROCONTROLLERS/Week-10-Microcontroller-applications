#include <stdio.h>
#include <driver/gpio.h>
#include <freeRTOS/freeRTOS.h>
#include <freeRTOS/Task.h>

void app_main(void)
{
    // 0. create variables
    // 0.1 Switch 1 status
    int SW1_Status = 0;
    int LED1_status = 0;

    //1. gpio_Set_direction pin 16 and 18 to output;
    gpio_set_direction(16, GPIO_MODE_OUTPUT);

    //2. gpio_Set_direction pin 15 and 17 to output;
    gpio_set_direction(15, GPIO_MODE_INPUT);

    while(1)
    {
        // read level of gpio 15 and store in SW1_Status
        SW1_Status = gpio_get_level(15);

        LED1_status = !SW1_Status;

        gpio_set_level(16, LED1_status);

        //delay
        vTaskDelay(pdMS_TO_TICKS(1000));
    }
}
