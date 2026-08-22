#define IR_SEND_PIN 3

  #include <IRremote.hpp>

  const uint16_t SCA3_ADDRESS = 0xFE00;

  void sendSCA3(uint8_t command, const char *name) {
    IrSender.sendNEC(SCA3_ADDRESS, command, 0);

    Serial.print(name);
    Serial.println(" sent");
  }

  void setup() {
    Serial.begin(9600);
    IrSender.begin(IR_SEND_PIN);

    Serial.println("Spectral SCA3 controller ready");
    Serial.println();
    Serial.println("P = Power");
    Serial.println("M = Mute");
    Serial.println("L = Play Mode");
    Serial.println("B = Bluetooth");
    Serial.println("S = Sound");
    Serial.println("U = Input Up");
    Serial.println("D = Input Down");
    Serial.println("+ = Volume Up");
    Serial.println("- = Volume Down");
  }

  void loop() {
    if (Serial.available()) {
      char input = Serial.read();

      switch (input) {
        case 'P':
        case 'p':
          sendSCA3(0x1D, "Power");
          break;

        case 'M':
        case 'm':
          sendSCA3(0x1E, "Mute");
          break;

        case 'L':
        case 'l':
          sendSCA3(0x11, "Play Mode");
          break;

        case 'B':
        case 'b':
          sendSCA3(0x1C, "Bluetooth");
          break;

        case 'S':
        case 's':
          sendSCA3(0x12, "Sound");
          break;

        case 'U':
        case 'u':
          sendSCA3(0x18, "Input Up");
          break;

        case 'D':
        case 'd':
          sendSCA3(0x10, "Input Down");
          break;

        case '+':
          sendSCA3(0x0A, "Volume Up");
          break;

        case '-':
          sendSCA3(0x09, "Volume Down");
          break;
      }
    }
  }
