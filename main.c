// 基礎プログラミングII 第3回 Scrummyプロジェクト
#include <SchooMyUtilities.h>
SchooMyUtilities scmUtils = SchooMyUtilities();

void setColor_6_5_3(int r, int g, int b) {
  analogWrite(6, 255 - r);
  analogWrite(5, 255 - g);
  analogWrite(3, 255 - b);
}
void setup() {
  Serial.begin(9600);
  pinMode(6, OUTPUT);
  pinMode(5, OUTPUT);
  pinMode(3, OUTPUT);
}

void loop() {

}
