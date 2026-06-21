const int ledPins[] = {11, 10, 9, 8};    // Arduino Outputs -> IC Inputs
const int icReadPins[] = {7, 6, 5, 4};   // IC Outputs -> Arduino Inputs

void setup() {
  Serial.begin(9600);
  
  // Setup pins going TO the IC
  for (int i = 0; i < 4; i++) {
    pinMode(ledPins[i], OUTPUT);
    digitalWrite(ledPins[i], LOW);
  }

  // Setup pins reading FROM the IC
  // INPUT_PULLUP is safer as it prevents random noise if a wire is loose
  for (int i = 0; i < 4; i++) {
    pinMode(icReadPins[i], INPUT_PULLUP); 
  }
  
  Serial.println("Digital IC Trainer kit Version 1.2");
  Serial.println("Commands: 'test' for auto-cycle, or enter 4-bit BCD (e.g. 1010)");
}

void loop() {
  if (Serial.available() > 0) {
    String input = Serial.readStringUntil('\n');
    input.trim();

    if (input == "test") {
      runAutoTest();
    } 
    else if (input.length() == 4) {
      applyBits(input);
      delay(10);        // Give IC a moment to react
      displayICResult(); // Read and show the result
    } else {
      Serial.println("Invalid Input: Enter 4 bits.");
    }
  }
}

// Helper function to read the 4 pins coming from the IC
void displayICResult() {
  Serial.print("IC Result: ");
  for (int i = 0; i < 4; i++) {
    int val = digitalRead(icReadPins[i]);
    Serial.print(val);
  }
  Serial.println("\n-------------------------");
}

void applyBits(String bits) {
  for (int i = 0; i < 4; i++) {
    if (bits[i] == '1') {
      digitalWrite(ledPins[i], HIGH);
    } else {
      digitalWrite(ledPins[i], LOW);
    }
  }
  Serial.print("Input Applied: ");
  Serial.println(bits);
}

void runAutoTest() {
  Serial.println("Starting Auto-Test (0-15)...");
  for (int i = 0; i < 16; i++) {
    String binary = "";
    for (int j = 3; j >= 0; j--) {
      int bit = (i >> j) & 1;
      binary += String(bit);
      digitalWrite(ledPins[3-j], bit);
    }
    
    Serial.print("Testing: ");
    Serial.print(binary);
    
    delay(50); // Settlement delay
    
    Serial.print(" | IC Output: ");
    for (int k = 0; k < 4; k++) {
      Serial.print(digitalRead(icReadPins[k]));
    }
    Serial.println();
    
    delay(1000); 
  }
  Serial.println("Test Complete.");
}