int leds[7] = {10,9,1,4,3,6,5,};
int digit_pins[2] = {7,8};
byte numbers[10]={
  B1111110,
  B0110000,
  B1101101,
  B1111001,
  B0110011,
  B1011011,
  B1011111,
  B1110000,
  B1111111,
  B1111011,
};
int count;
int reduce = 11;
int increase = 12;

void setup() {
  // put your setup code here, to run once:
  for(int i = 0;i<7; i++){
    pinMode(leds[i], OUTPUT);
  }
  for(int i =0 ; i<2; i++){
    pinMode(digit_pins[i], OUTPUT);
  }
  count = 0;
}

void loop() {
  // put your main code here, to run repeatedly:
  int j =0;
  if (count> 99 || count< 0){
    count = 0;
  }
  /*while (j < 199) {
    display(count);
    delay(5);
    j++;
  }
  count++;*/
  
  
  if (digitalRead(increase) == HIGH) {
    count++;
    delay(500);
  }else if (digitalRead(reduce) == HIGH) {
    count--;
    delay(500);
  }
  display(count);


}
void display(int count_par){
  int tens = count_par/10;
  int units = count_par % 10;

  digitalWrite(digit_pins[1], LOW);
  pick_leds(numbers[tens]);
  delay(5);
  digitalWrite(digit_pins[1], HIGH);


  digitalWrite(digit_pins[0], LOW);
  pick_leds(numbers[units]);
  delay(5);
  digitalWrite(digit_pins[0], HIGH);

}
void pick_leds(byte num){
  for (int i = 0; i< 7; i++) {
      digitalWrite(leds[i], bitRead(num, 6-i));
  }
}