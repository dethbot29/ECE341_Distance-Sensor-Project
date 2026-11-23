#ifndef DISTANCE_DATA_H
#define DISTANCE_DATA_H

#include <Arduino.h>

struct DistanceData
{
    uint16_t distanceMM = 0;
    float distanceCM = 0.0f;
    bool valid = false;
};

#endif