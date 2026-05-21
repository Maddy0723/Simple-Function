#include <simple.h>

void setup() {
  // Use readInt() to get integer values from the user
  // You can also use:
  // readString()  -> for text
  // readFloat()   -> for decimal numbers
  // readDouble()  -> for large decimal values
  // readLong()    -> for long integer numbers
  // readChar()    -> for single characters
  // ("") ->   this also you can change it

  int number = readInt("Enter a number:");

  // Print values easily using cl()
  // No need to use Serial.print() or Serial.println()
  // For more details and functions,
  // check the README.md file in this library repository
  cl(number);
}
void loop() {

}
