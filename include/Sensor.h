#ifndef SENSOR_H
#define SENSOR_H

#include "DistanceData.h"

bool init_sensor();

bool read_sensor(DistanceData& data);

#endif