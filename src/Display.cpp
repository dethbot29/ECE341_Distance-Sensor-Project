#include <Adafruit_SSD1306.h>
#include <Adafruit_GFX.h>
#include <Wire.h>
#include "Display.h"
#include "DistanceData.h"

Adafruit_SSD1306 display;


/*  Function: init_display
**  Use: Initializes the OLED display.
*/
bool init_display() 
{
    // Initialize the display
    if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) 
    {
        return false; // Display initialization failed
    }

    display.clearDisplay();
    display.setTextSize(1);
    display.setTextColor(WHITE);

    return true; // Display initialized successfully
}


/*  Function: update_display
**  Use:Updates the current display with the new information recieved from the
**  distance sensor in the form "Distance: <value> cm".
*/
void update_display(const DistanceData& data) 
{
    display.clearDisplay();
    display.setCursor(0, 0);
    display.print("Distance: ");
    display.print(data.distanceCM);
    display.print(" cm");
    display.display();
}


/*  Function: failed_sensor_conn_display
**  Use: Displays an error message on the OLED display when the sensor
**  connection fails.
*/
void failed_sensor_conn_display() 
{
    display.clearDisplay();
    display.setCursor(0, 0);
    display.print("Sensor CONN failed!");
    display.display();
}