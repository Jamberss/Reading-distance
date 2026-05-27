//todo (done)
//
//Add lcd screen for distance (done)
//idk yet (done)

#include <Adafruit_GFX.h>
#include <Adafruit_ST7735.h>
#include <Arduino.h>

#define TFT_CS   15
#define TFT_DC   2
#define TFT_RST  4

Adafruit_ST7735 tft = Adafruit_ST7735(TFT_CS, TFT_DC, TFT_RST);

void setup() {

  Serial.begin(115200);
  pinMode(12, OUTPUT);
  pinMode(5, INPUT);
  pinMode(17, OUTPUT);
  tft.initR(INITR_BLACKTAB);
  tft.fillScreen(ST77XX_BLACK);
  tft.setTextColor(ST77XX_GREEN);
  tft.setTextSize(4);
  tft.setCursor(0, 0);
  tft.setRotation(2);
  tft.invertDisplay(false);
}

void Ping(){

digitalWrite(12,LOW);
digitalWrite(12, HIGH);
delayMicroseconds(10);
digitalWrite(12, LOW);
float duration = pulseIn(5, HIGH);
int distance = duration / 58.0;
Serial.println(distance);
delay(100);
int brightness = map(distance, 2, 100, 255, 0);
analogWrite(17, brightness);
tft.fillScreen(ST77XX_BLACK);
tft.setCursor(0, 0);
tft.println(distance);
}

void loop(){

Ping();

}
