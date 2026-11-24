#include <Arduino.h>
#include <Adafruit_VL53L0X.h>
#include <Adafruit_SSD1306.h>
#include <Adafruit_GFX.h>
#include <Wire.h>


#include "DistanceData.h"
#include "Sensor.h"

// put function declarations here:

#define LED_PIN 25

//Adafruit_SSD1306 display;

/*
#if (SSD1306_LCDHEIGHT != 32)
 #error("Height incorrect, please fix Adafruit_SSD1306.h!");
#endif
*/
void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);

   ledcAttach(LED_PIN, 5000, 8);

  if (!init_sensor()) {
    Serial.println("Failed to initialize sensor!");
    while (1);
  }
  Serial.println("Sensor initialized successfully!");

  /*
  display.begin(SSD1306_SWITCHCAPVCC, 0x3C);

  display.setTextSize(4);

  display.setTextColor(WHITE);
  */
}

void loop() {
  // put your main code here, to run repeatedly:
  DistanceData data;

  if (read_sensor(data))
  {
    Serial.print("Distance: ");
    Serial.print(data.distanceCM);
    Serial.println(" cm");


    int brightness = map(data.distanceCM, 5, 50, 255, 0); // Map distance to brightness (0-200 cm to 255-0)

    brightness = constrain(brightness, 0, 255); // Ensure brightness is within bounds

    ledcWrite(LED_PIN, brightness); // Set LED brightness
  }
  else
      ledcWrite(LED_PIN, 0);
  

  delay(50);
}



//Updates the display from the  smoothed sensor data
void update_display(const DistanceData& data)
{

  //clear the display
  /*
  display.clearDisplay();

  display.setCursor(0,0);

  display.print(data.distanceCM);
  display.print("CM");
  display.display();
  */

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
//DistanceData filter_data(){}

  


// sets a delay so the displayed data can be read before refreshing
//bool update(){}



/*
**
**
**
**
*/
