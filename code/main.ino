int s0 = 2; //TCS 3200 感測器 S0 連接 Arduino pin 8
int s1 = 3; //TCS 3200 感測器 S1 連接 Arduino pin 9
int s2 = 4; //TCS 3200 感測器 S2 連接 Arduino pin 12
int s3 = 5; //TCS 3200 感測器 S3 連接 Arduino pin 11
int out = 6; //TCS 3200 感測器 OUT 連接 Arduino pin 10

int redLed = 9; //RGB LED 腳R 連接 Arduino pin 4
int greenLed = 10; //RGB LED 腳G 連接 Arduino pin 3
int blueLed = 11; //RGB LED 腳B 連接 Arduino pin 2

int red = 0; //設定參數
int green = 0;
int blue = 0;

String tomato = "tomato\n";
String red_bell_pepper = "red_bell_pepper\n";
String yellow_bell_pepper = "yellow_bell_pepper\n";
String banana = "banana\n";

void setup() {
  // Initialize serial communication at 9600 baud
  Serial.begin(9600);
  pinMode(s0, OUTPUT);
  pinMode(s1, OUTPUT);
  pinMode(s2, OUTPUT);
  pinMode(s3, OUTPUT);
  pinMode(out, INPUT);
  pinMode(redLed, OUTPUT);
  pinMode(greenLed, OUTPUT);
  pinMode(blueLed, OUTPUT);
  digitalWrite(s0, HIGH);
  digitalWrite(s1, HIGH);
//  color();
  // Prompt the user to enter a value

}

void loop() {
//  color();
  // Wait for user input via Serial Monitor
  Serial.println("Enter the fruit or vegetable name:");
  while (Serial.available() == 0) {
    // Do nothing, just wait for input
  }

  // Read the input and store it as a String
  String input = Serial.readString();

if (input == tomato) {
  while (true) {
    color();  // Update color sensor readings

    if (red < blue && red < green && red <= 15&& red >=10 && green <= 39 && green >= 27) {
      Serial.println("tomato is ripe");
      delay(1000);
      digitalWrite(redLed, HIGH);  // Turn on the red LED
      digitalWrite(greenLed, LOW);
      digitalWrite(blueLed, LOW);
    } else {
      Serial.println("tomato is not ripe");
      digitalWrite(redLed, LOW);
      Serial.print("Blue: ");
      Serial.print(blue, DEC);    // Print blue value in decimal
      Serial.print(" Red: ");
      Serial.print(red, DEC);     // Print red value in decimal
      Serial.print(" Green: ");
      Serial.print(green, DEC);   // Print green value in decimal
      Serial.println();
      delay(500);
    }

    // Check for new input
    if (Serial.available() > 0) {
      input = Serial.readString();  // Read the new input
      input.trim();                 // Remove any extra whitespace or newline characters
      if (input == "x") {
        break;  // Exit the while loop when input is "x"
      }
    }
  }
}

if (input == red_bell_pepper) {
  while (true) {
    color();  // Update color sensor readings

    if (red < blue && red < green && red <= 17 && red >=13 && green <=49 && green >= 30) {
      Serial.println("red bell pepper is ripe");
      delay(1000);
      digitalWrite(redLed, HIGH);  // Turn on the red LED
      digitalWrite(greenLed, LOW);
      digitalWrite(blueLed, LOW);
    } 
    else {
      Serial.println("red bell pepper is not ripe");
      digitalWrite(redLed, LOW);
      digitalWrite(greenLed, LOW);
      Serial.print("Blue: ");
      Serial.print(blue, DEC);    // Print blue value in decimal
      Serial.print(" Red: ");
      Serial.print(red, DEC);     // Print red value in decimal
      Serial.print(" Green: ");
      Serial.print(green, DEC);   // Print green value in decimal
      Serial.println();
      delay(500);
    }

    // Check for new input
    if (Serial.available() > 0) {
      input = Serial.readString();  // Read the new input
      input.trim();                 // Remove any extra whitespace or newline characters
      if (input == "x") {
        break;  // Exit the while loop when input is "x"
      }
    }
  }
}

if (input == yellow_bell_pepper) {
  while (true) {
    color();  // Update color sensor readings

    if (red<=9 && red >= 7 && green <=15 && green >= 11 && blue > red && blue > green){
      Serial.println("yellow bell pepper is ripe");
      delay(1000);
      analogWrite(redLed, 150);
      analogWrite(greenLed, 50);
      digitalWrite(blueLed, LOW);
    }
    else {
      Serial.println("yellow bell pepper is not ripe");
      digitalWrite(redLed, LOW);
      digitalWrite(greenLed, LOW);
      Serial.print("Blue: ");
      Serial.print(blue, DEC);    // Print blue value in decimal
      Serial.print(" Red: ");
      Serial.print(red, DEC);     // Print red value in decimal
      Serial.print(" Green: ");
      Serial.print(green, DEC);   // Print green value in decimal
      Serial.println();
      delay(500);
    }

    // Check for new input
    if (Serial.available() > 0) {
      input = Serial.readString();  // Read the new input
      input.trim();                 // Remove any extra whitespace or newline characters
      if (input == "x") {
        break;  // Exit the while loop when input is "x"
      }
    }
  }
}

if (input == banana) {
  while (true) {
    color();  // Update color sensor readings

    if (red<=8 && red >= 5 && green <=11 && green >= 7 && blue > red && blue > green) {
      Serial.println("banana is ripe");
      delay(1000);
      analogWrite(redLed, 150);
      analogWrite(greenLed, 50);
      digitalWrite(blueLed, LOW);
    } else {
      Serial.println("banana is not ripe");
      digitalWrite(redLed, LOW);
      digitalWrite(greenLed,LOW);
      Serial.print("Blue: ");
      Serial.print(blue, DEC);    // Print blue value in decimal
      Serial.print(" Red: ");
      Serial.print(red, DEC);     // Print red value in decimal
      Serial.print(" Green: ");
      Serial.print(green, DEC);   // Print green value in decimal
      Serial.println();
      delay(500);
    }

    // Check for new input
    if (Serial.available() > 0) {
      input = Serial.readString();  // Read the new input
      input.trim();                 // Remove any extra whitespace or newline characters
      if (input == "x") {
        break;  // Exit the while loop when input is "x"
      }
    }
  }
}

  /*if(input == mango){
    if (red < blue && red < green && red < 10 && green > 15)
    {
    Serial.println("mango is ripped");
    delay(1000);
    digitalWrite(redLed, HIGH);
    digitalWrite(greenLed, LOW);
    digitalWrite(blueLed, LOW);
    }
    else{
    Serial.println("mango is not ripped");
    Serial.print("blue: ");
    Serial.print(blue, DEC);
    Serial.print(" red: ");
    Serial.print(red, DEC);
    Serial.print(" green: ");
    Serial.print(green, DEC);
    Serial.println();
    delay(1000);
    }
    }*/

  /*if(input == banana){
    if (red<10 && green <10 && blue > red && blue > green)
    {
    Serial.println("banana is ripped");
    delay(1000);
    analogWrite(redLed, 150);
    analogWrite(greenLed, 50);
    digitalWrite(blueLed, LOW);
    }
    else{
    Serial.println("banana is not ripped");
    Serial.print("blue: ");
    Serial.print(blue, DEC);
    Serial.print(" red: ");
    Serial.print(red, DEC);
    Serial.print(" green: ");
    Serial.print(green, DEC);
    Serial.println();
    delay(1000);
    }
    }*/
  // Prevent the loop from running continuously
  delay(1000);
}

void color() //副程式 color
{
digitalWrite(s2, LOW); // S2 LOW and S3 LOW, 打開紅色濾鏡
digitalWrite(s3, LOW);
red = pulseIn(out, digitalRead(out) == HIGH ? LOW : HIGH);
digitalWrite(s3, HIGH); // S2 LOW and S3 HIGH, 打開藍色濾鏡
blue = pulseIn(out, digitalRead(out) == HIGH ? LOW : HIGH);
digitalWrite(s2, HIGH); // S2 HIGH and S3 HIGH, 打開綠色濾鏡
green = pulseIn(out, digitalRead(out) == HIGH ? LOW : HIGH);
}
