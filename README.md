# Simple-Function

Simple-Function is a custom Arduino library developed to simplify serial communication and user input handling for beginners and developers.

## Features

- readInt()
- readFloat()
- readDouble()
- readChar()
- readString()
- cl() print function
- Beginner friendly
- Simplified Arduino programming

---

## Installation

1. Download this repository as ZIP
2. Open Arduino IDE
3. Go to:
   Sketch → Include Library → Add .ZIP Library
4. Select downloaded ZIP file

---

## Example

```cpp
#include <simple.h>

void setup() {
  cl("Simple-Function Ready!");

  int age = readInt("Enter Age:");
  cl(age);
}

void loop() {

}