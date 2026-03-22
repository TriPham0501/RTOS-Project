#include "global.h"
float glob_temperature = 0;
float glob_humidity = 0;
float glob_led_status = 1;
float glob_neo_status = 1;

String WIFI_SSID;
String WIFI_PASS;
String CORE_IOT_TOKEN = "9ii1qy64lps09t1ymy53";
String CORE_IOT_SERVER = "app.coreiot.io";
String CORE_IOT_PORT = "1883";

String ssid = "ESP32-WEBSERVER";
String password = "12345678";
String wifi_ssid = "Minh Tuyet";
String wifi_password = "minhtuyet1974";
boolean isWifiConnected = false;
SemaphoreHandle_t xBinarySemaphoreInternet = xSemaphoreCreateBinary();