#include "MQ135.h"

#include <LiquidCrystal.h>

const int rs = 2, en = 3, d4 = 4, d5 = 5, d6 = 6, d7 = 7;

LiquidCrystal Icd (rs, en, d4, d5, d6, d7);

const int mq135_aqi_sensor = A0;

const int led1 = 8;

const int led2 = 9;

const int led3 = 10;

const int buzzer = 11;

const int led_pump= 12;

// Set threshold for AQI

int aqi_ppm = 0;

void setup()

{

pinMode (mq135_aqi_sensor, INPUT);

pinMode (led1, OUTPUT);

pinMode (led2, OUTPUT);

pinMode (led3, OUTPUT);

pinMode (led_pump, OUTPUT);

pinMode (buzzer, OUTPUT);

digitalWrite(led1, LOW);

digitalWrite(led2, LOW);

digitalWrite(led3, LOW);

digitalWrite(led_pump, LOW);

digitalWrite(buzzer, LOW);

Serial.begin (9600);

Icd.clear();

Icd.begin (16, 2);

Serial.println("AQI Alert System");

Icd.setCursor(0, 0);

}

Icd.print("AQI Alert System");

delay(1000);

void loop()

{

aqi_ppm = analogRead(mq135_aqi_sensor);

Serial.print("Air Quality: ");

Serial.println(aqi_ppm);

Icd.setCursor(0, 0);

Icd.print("Air Quality: ");

Icd.print(aqi_ppm);

if (aqi_ppm <= 100)

{

Icd.setCursor(0, 1);

Icd.print("AQI Good");

Serial.println("AQI Good"); 


digitalWrite(led1, HIGH);

digitalWrite(led2, LOW);

digitalWrite(led3, LOW);

digitalWrite(led_pump, LOW);

digitalWrite(buzzer, LOW);

else if ((aqi_ppm >= 101) && (aqi_ppm <= 150))

{

}

Icd.setCursor(0, 1);

Icd.print("AQI Moderate");

Serial.println("AQI Moderate");

INOZE

}

digitalWrite(led1,LOW);

digitalWrite(led2, HIGH);

digitalWrite(led3, LOW);

digitalWrite(led_pump, LOW);

digitalWrite(buzzer, LOW);

else if ((aqi_ppm >= 151) && (aqi_ppm <= 200))

{

Icd.setCursor(0, 1);

Icd.print("AQI Unhealthy");

Serial.println("AQI Unhealthy");

digitalWrite(led1, LOW);

digitalWrite(led2, LOW);
  
digitalWrite(led3, HIGH);
