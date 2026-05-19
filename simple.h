#ifndef simple.h
#define simple.h
#include <Arduino.h>

void initSerial();
void cl(String msg);
void cl(int msg);
void cl(float msg);
void cl(double msg);
void cl(char msg);
void cl(long msg);
void flushSerial();
int readInt(String msg);
float readFloat(String msg);
char readChar(String msg);
long readLong(String msg);
double readDouble(String msg);
String readString(String msg);

#endif