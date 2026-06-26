/*
  main.cpp - Arduino main function
  (You can inlcude multiple Arduino.h headers if you use
   this folder, but you can't inlcude LinuxDuino.h)

  Copyright (c) 2016 Jorge Garza <jgarzagu@ucsd.edu>
*/

// #include "Arduino.h"
#include "Linuxduino.h"
// #include "wiringPi/wiringPi.h"

#include <iostream>

#ifndef _DEFAULT_SOURCE
#define _DEFAULT_SOURCE /* needed for usleep() */
#endif

#include <stdio.h>
#include <stdlib.h>
#ifdef _MSC_VER
#include <Windows.h>
#else
#include <pthread.h>
#include <unistd.h>
#endif
#include <SDL.h>

#include "src/hal/hal.h"
#include "lvgl/demos/lv_demos.h"
#include "lvgl/examples/lv_examples.h"
#include "lvgl/lvgl.h"

#if LV_USE_OS != LV_OS_FREERTOS

#endif

void sleep(int sleep_time_ms)
{
    // delay(sleep_time_ms);
#ifdef _MSC_VER
    Sleep(sleep_time_ms);
#else
    usleep(sleep_time_ms * 1000);
#endif
}

// int main(void)
int main(int argc, char *argv[])
{
    printf("Hello world");
    // Serial.begin("/dev/ttyUSB0", 9600);
    std::cout << "Передаём на UART" << std::endl;

    // Initialize LVGL
    lv_init();

    // Initialize the HAL (display, input devices, tick) for LVGL
    sdl_hal_init(480, 640);

    // Run the default demo
    // To try a different demo or example, replace this with one of:
    // - lv_demo_benchmark();
    // - lv_demo_stress();
    // - lv_example_label_1();
    // - etc.
    lv_demo_widgets();

    while (1)
    {
        // Periodically call the lv_task handler.
        // It could be done in a timer interrupt or an OS task too.
        uint32_t sleep_time_ms = lv_timer_handler();
        if (sleep_time_ms == LV_NO_TIMER_READY)
        {
            sleep_time_ms = LV_DEF_REFR_PERIOD;
        }

        // Serial.println("Don't warry. Be happy!!!");
        sleep(10);
    }

    return 0;
}