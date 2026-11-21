#ifndef DISTANCE_DATA_H
#define DISTACEN_DATA_H

#include <Arduino.h>

struct DistanceData
{
    uint16_t disanceMM = 0;
    float distanceCM = 0.0f;
    bool valid = false;
};

#endif