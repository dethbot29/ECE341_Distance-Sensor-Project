#include <Arduino.h>
#include <Wire.h>
#include <Adafruit_VL53L0X.h>

#include "Sensor.h"

Adafruit_VL53L0X sensor; // creates a instance for comms with the sensor

// init the sensor
bool init_sensor()
{
    if (!sensor.begin())
        return false; // checks if the sensor was successful in init

    // start continusly collecting measuremtn data
    sensor.startRangeContinuous(100); // 100ms interval for continuous measurements

    return true;
}

// reads the sensor storing data into dereferenced distance data struct
bool read_sensor(DistanceData &data)
{
    // checks if the sensor completed a measurement otherwise return false
    if (!sensor.isRangeComplete())
    {
        return false;
    }
    // reads the sensore distance and stores in distcan var
    uint16_t distance = sensor.readRange();

    // check for a out of range error
    if (distance == 8190 || distance >= 1400)
    {
        data.valid = false;
        return true;
    }

    // store the data into DistanceDta struct
    data.distanceMM = distance;
    data.distanceCM = distance / 10.0f;
    data.valid = true;

    return true;
}