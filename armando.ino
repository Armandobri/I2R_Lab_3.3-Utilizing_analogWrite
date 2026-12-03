int pins[] = {9, 10, 11};

void setup() {
    pinMode(pins 9, OUTPUT);
  }
}

void loop() {
    analogWrite(pins 9, 255);
    delay(1000);

    analogWrite(pins 9, 102);
    delay(1000);

    analogWrite(pins 9, 0);
    delay(1000);
  }
}
