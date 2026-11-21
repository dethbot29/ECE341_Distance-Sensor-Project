#include <Arduino.h>
#include <Adafruit_VL53L0X.h>
#include <wire.h>


#include "DistanceData.h"
#include "Sensor.h"

// put function declarations here:
int myFunction(int, int);

void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);
  

}

void loop() {
  // put your main code here, to run repeatedly:
}



//Updates the display from the  smoothed sensor data
void update_display(const DistanceData& data)
{
//  get output from the sensor

// display the data to the screen


}

//reads data from the sensor
// set return type to DistanceData struct when made 
//DistanceData read_sensor()
//{
//  poll for input from the sensor


//  verify the input 

// return the input


//}

// Smooths the input from the sensor 
DistanceData filter_data()
{

}

// sets a delay so the displayed data can be read before refreshing
bool update()
{

}


/*
**
**
**
**
*/