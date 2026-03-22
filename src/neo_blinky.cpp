#include "neo_blinky.h"
#include "global.h"


void neo_blinky(void *pvParameters){

    Adafruit_NeoPixel strip(LED_COUNT, NEO_PIN, NEO_GRB + NEO_KHZ800);
    strip.begin();
    // Set all pixels to off to start
    strip.clear();
    strip.show();

    while(1) {    
        //Check nhiệt độ
        // if (glob_temperature <= 25) {
        //     strip.setPixelColor(0, strip.Color(0, 255, 0)); // Set pixel 0 to green
        // } else if (glob_temperature > 25 && glob_temperature <= 30) {
        //     strip.setPixelColor(0, strip.Color(255, 255, 0)); // Set pixel 0 to yellow
        // } else if (glob_temperature > 30) {
        //     strip.setPixelColor(0, strip.Color(255, 0, 0)); // Set pixel 0 to red
        // } 
        // strip.show(); 
        


        // Check độ ẩm
        if (glob_neo_status == 1)
        {
            if (glob_humidity <= 60) {
                strip.setPixelColor(0, strip.Color(0, 255, 0)); // Set pixel 0 to green
            } else if (glob_humidity > 60 && glob_humidity <= 70) {
                strip.setPixelColor(0, strip.Color(255, 255, 0)); // Set pixel 0 to yellow
            } else if (glob_humidity > 70) {
                strip.setPixelColor(0, strip.Color(255, 0, 0)); // Set pixel 0 to red
            } 
            strip.show(); 
        } else {
            strip.setPixelColor(0, strip.Color(0, 0, 0));
            strip.show(); 
        }
        



        // Wait for 250 milliseconds
        // vTaskDelay(250);

        // strip.setPixelColor(0, strip.Color(0, 0, 0)); // Set pixel 0 to off
        // strip.show(); // Update the strip
        // vTaskDelay(250);
    }
}