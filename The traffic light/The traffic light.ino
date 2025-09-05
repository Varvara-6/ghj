
const int led_red = 13;
const int led_yellow = 12;
const int led_green = 7;

void setup() {
  pinMode(led_red, OUTPUT); // put your setup code here, to run once:
  pinMode(led_yellow, OUTPUT);
  pinMode(led_green, OUTPUT);
}

void loop() {
 digitalWrite(led_red, LOW);
 delay(1000);
 digitalWrite(led_red, HIGH);
 delay(5000);
 digitalWrite(led_red, LOW);
 delay(500);
 digitalWrite(led_yellow, LOW);
 delay(200);
 digitalWrite(led_yellow, HIGH);
 delay(2500);
 digitalWrite(led_yellow, LOW);
 delay(500);
 digitalWrite(led_green, LOW);
 delay(200);
 digitalWrite(led_green, HIGH);
 delay(5000);
 digitalWrite(led_green, LOW);
}

