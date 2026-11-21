#include <Arduino.h>
#include <Wire.h>
#include <Adafruit_VL53L0X.h>

#include "Sensor.h"

Adafruit_VL53L0X sensor;    // creates a instance for comms with the sensor

// init the sensor
bool init_sensor()
{
    if (!sensor.begin())    //checks if the sensor was successful in init
    {
        return false;
    }

    return true;
}

DistanceData read_sensor()
{
    // creates a instnace of the measurment data struct from adafruit
    VL53L0X_RangingMeasurementData_t measurement;

    // asks for a measurment from the sensor storing in measurement struct
    sensor.rangingTest(&measurement, false);        

    // instance of my distance data struck for use
    DistanceData data{};

    //check validity of the measurment then stores the data
    if (measurement.RangeStatus == 0)
    {
        data.distanceMM = measurement.RangeMilliMeter;
        data.distanceCM = data.distanceMM / 10.0f;
        data.valid = true;
    }

    return data;
}