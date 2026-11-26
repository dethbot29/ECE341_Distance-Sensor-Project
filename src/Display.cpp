#include <Adafruit_SSD1306.h>
#include <Adafruit_GFX.h>
#include <Wire.h>
#include "Display.h"
#include "DistanceData.h"

Adafruit_SSD1306 display;


bool init_display() {
    // Initialize the display
    if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
        failed_connection_display();
        return false; // Display initialization failed
    }
    display.clearDisplay();
    display.setTextSize(1);
    display.setTextColor(WHITE);
    return true; // Display initialized successfully
}

void update_display(const DistanceData& data) {
    display.clearDisplay();
    display.setCursor(0, 0);
    display.print("Distance: ");
    display.print(data.distanceCM);
    display.print(" cm");
    display.display();
}

void failed_connection_display() {
    display.clearDisplay();
    display.setCursor(0, 0);
    display.print("Sensor CONN failed!");
    display.display();
}