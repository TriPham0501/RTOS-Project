#include "led_blinky.h"
#include "global.h"

void led_blinky(void *pvParameters){
  pinMode(LED_GPIO, OUTPUT);
  
  while(1) {     

    // Chớp tắt tín hiệu morse SOS
    // String morse = "...---...";
    // for (size_t i = 0; i < morse.length(); i++) {
    //   char c = morse.charAt(i);
    //   if (c == '.') {
    //     digitalWrite(LED_GPIO, HIGH);  // turn the LED ON
    //     vTaskDelay(200);
    //     digitalWrite(LED_GPIO, LOW);  // turn the LED OFF
    //     vTaskDelay(200);
    //   } else if (c == '-') {
    //     digitalWrite(LED_GPIO, HIGH);  // turn the LED ON
    //     vTaskDelay(600);
    //     digitalWrite(LED_GPIO, LOW);  // turn the LED OFF
    //     vTaskDelay(200);
    //   }
    // }
    // vTaskDelay(500);

    if (glob_led_status == 1)
    {
      digitalWrite(LED_GPIO, HIGH);  // turn the LED ON
      vTaskDelay(100);
      digitalWrite(LED_GPIO, LOW);  // turn the LED OFF
      vTaskDelay(100);

      digitalWrite(LED_GPIO, HIGH);  // turn the LED ON
      vTaskDelay(100);
      digitalWrite(LED_GPIO, LOW);  // turn the LED OFF         
      vTaskDelay(1000);
    } else {
      digitalWrite(LED_GPIO, LOW);  // turn the LED OFF
    }

   
  }
}