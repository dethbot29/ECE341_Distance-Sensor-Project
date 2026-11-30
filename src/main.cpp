#include <Arduino.h>
#include <Adafruit_VL53L0X.h>
#include <Adafruit_SSD1306.h>
#include <Adafruit_GFX.h>
#include <Wire.h>


#include "DistanceData.h"
#include "Sensor.h"
#include "Display.h"

// put function declarations here:

#define LED_PIN 25

const unsigned long DISPLAY_REFRESH_RATE = 250; // 250 ms interval for display updates


//Adafruit_SSD1306 display;

/*
#if (SSD1306_LCDHEIGHT != 32)
 #error("Height incorrect, please fix Adafruit_SSD1306.h!");
#endif
*/
void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);

  Wire.begin(21,22);

  //ledcAttach(LED_PIN, 5000, 8);

  if(!init_display()) {
    Serial.println("Failed to initialize display!");
    while (1);
  }
  Serial.println("Display initialized successfully!");

  if (!init_sensor()) {
    Serial.println("Failed to initialize sensor!");
    failed_sensor_conn_display();
    while (1);
  }
  Serial.println("Sensor initialized successfully!");


}

void loop() {
  // put your main code here, to run repeatedly:
  static DistanceData data;

  static unsigned long previousTime = 0;

  if (read_sensor(data))
  {
    Serial.print("Distance: ");
    Serial.print(data.distanceCM);
    Serial.println(" cm");

// LED brightness control based on distance. 
//** used for testing on batter power without display.
/*   
  int brightness = map(data.distanceCM, 5, 50, 255, 0); // Map distance to brightness (0-200 cm to 255-0)

    brightness = constrain(brightness, 0, 255); // Ensure brightness is within bounds

    ledcWrite(LED_PIN, brightness); // Set LED brightness
  }
  else
      ledcWrite(LED_PIN, 0);
  

  delay(50);
*/

}

if(millis() - previousTime >= DISPLAY_REFRESH_RATE) {
  update_display(data);
  previousTime = millis();
}


}






//  get output from the sensor

// display the data to the screen

//reads data from the sensor
// set return type to DistanceData struct when made 
//DistanceData read_sensor()
//{
//  poll for input from the sensor


//  verify the input 

// return the input


//}

// Smooths the input from the sensor 
//DistanceData filter_data(){}

  


// sets a delay so the displayed data can be read before refreshing
//bool update(){}



/*
**
**
**
**
*/
