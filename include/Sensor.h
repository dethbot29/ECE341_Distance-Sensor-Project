#ifndef SENSOR_H
#define SENSOR_H

#include "DistanceData.h"

bool init_sensor();

DistanceData read_sensor();

#endif