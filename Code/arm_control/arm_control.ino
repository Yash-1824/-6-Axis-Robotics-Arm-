#include <SCServo.h>

SMS_STS st;

#if defined(ESP32)
  #define BUTTON_PIN 27
  #define S_RXD 16
  #define S_TXD 17
  #define SERVO1_POS2 3095
  #define SERVO_DELAY_1_3 1000
#else
  #define BUTTON_PIN 13
  #define S_RXD 2
  #define S_TXD 3
  #define SERVO1_POS2 3500
  #define SERVO_DELAY_1_3 2000
#endif

void setup()
{
  Serial.begin(115200);
#if defined(ESP32)
  Serial1.begin(1000000, SERIAL_8N1, S_RXD, S_TXD);
  st.pSerial = &Serial1;
#else
  Serial.begin(1000000);
  st.pSerial = &Serial;
  delay(1000);
#endif
  pinMode(BUTTON_PIN, INPUT_PULLUP);
}

void loop()
{
  if (digitalRead(BUTTON_PIN) == LOW)
  {
    Serial.println("Bewege Servo 1");
    st.WritePosEx(1, 4095, 1000, 50);
    delay(SERVO_DELAY_1_3);

    Serial.println("Bewege Servo 11");
    st.WritePosEx(1, SERVO1_POS2, 1000, 50);
    delay(SERVO_DELAY_1_3);

    Serial.println("Bewege Servo 2");
    st.WritePosEx(2, 4095, 1000, 50);
    delay(SERVO_DELAY_1_3);

    Serial.println("Bewege Servo 22");
    st.WritePosEx(2, 3500, 1000, 50);
    delay(SERVO_DELAY_1_3);

    Serial.println("Bewege Servo 3");
    st.WritePosEx(3, 4095, 1000, 50);
    delay(SERVO_DELAY_1_3);

    Serial.println("Bewege Servo 33");
    st.WritePosEx(3, 3500, 1000, 50);
    delay(SERVO_DELAY_1_3);

    Serial.println("Bewege Servo 4");
    st.WritePosEx(4, 2095, 1000, 50);
    delay(2000);

    Serial.println("Bewege Servo 44");
    st.WritePosEx(4, 3500, 1000, 50);
    delay(2000);

    Serial.println("Bewege Servo 5");
    st.WritePosEx(5, 2095, 1000, 50);
    delay(2000);

    Serial.println("Bewege Servo 55");
    st.WritePosEx(5, 3500, 1000, 50);
    delay(2000);
  }
}
