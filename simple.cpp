#include "simple.h"
bool isInit = false;

void initSerial() {
  if (!isInit) {
    Serial.begin(115200);
    while (!Serial) {
      delay(100);
    }
    isInit = true;
  }
}

void cl(String msg) {
  initSerial();
  Serial.println(msg);
}

void cl(int msg) {
  cl(String(msg));
}

void cl(float msg) {
  cl(String(msg));
}

void cl(double msg) {
  cl(String(msg));
}

void cl(char msg) {
  cl(String(msg));
}

void cl(long msg) {
  cl(String(msg));
}

void flushSerial() {
  while (Serial.available()) {
    Serial.read();
  }
}

int readInt(String msg) {
  initSerial();
  Serial.print(msg);
  flushSerial();
  while (!Serial.available());
  String input = Serial.readString();
  Serial.println(input);
  return input.toInt();
}

float readFloat(String msg) {
  initSerial();
  Serial.print(msg);
  flushSerial();
  while (!Serial.available());
  String input = Serial.readString();
  Serial.println(input);
  return input.toFloat();
}

char readChar(String msg) {
  initSerial();
  Serial.print(msg);
  flushSerial();
  while (!Serial.available());
  String input = Serial.readString();
  Serial.println(input);
  return input[0];
}

long readLong(String msg) {
  initSerial();
  Serial.print(msg);
  flushSerial();
  while (!Serial.available());
  String input = Serial.readString();
  Serial.println(input);
  return input.toInt();
}

double readDouble(String msg) {
  initSerial();
  Serial.print(msg);
  flushSerial();
  while (!Serial.available());
  String input = Serial.readString();
  Serial.println(input);
  return input.toDouble();
}

String readString(String msg) {
  initSerial();
  Serial.print(msg);
  flushSerial();
  while (!Serial.available());
  String input = Serial.readString();
  Serial.println(input);
  return input;
}