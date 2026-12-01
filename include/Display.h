#ifndef DISPLAY_H
#define DISPLAY_H

#include <Adafruit_SSD1306.h>
#include <Adafruit_GFX.h>

#include "DistanceData.h"

bool init_display();

void update_display(const DistanceData& data);

void failed_sensor_conn_display();

void display_image();

void display_out_of_range();
#endif