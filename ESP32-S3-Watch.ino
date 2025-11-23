#include <TFT_eSPI.h>
#include <SPI.h>

TFT_eSPI tft = TFT_eSPI();

void setup() {
  tft.init();
  tft.setRotation(0);
  tft.fillScreen(TFT_BLACK);

  tft.setTextColor(TFT_WHITE, TFT_BLACK);
  tft.setTextSize(2);
  tft.setCursor(50, 100);
  tft.println("ESP32-S3");
  tft.setCursor(40, 130);
  tft.println("SmartWatch");

  tft.fillCircle(120, 200, 20, TFT_GREEN);
}

void loop() {
}
