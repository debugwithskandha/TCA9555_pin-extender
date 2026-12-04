#include <Wire.h>
int input = 0;
int device_address = 32;

byte hex = 0x00;
int COMMAND_BYTE;
int DATA_BYTE1 = 0b11111111;
int DATA_BYTE2 = 0b11111111;
int TARGET_BYTE;

void setup(){
  Serial.begin(115200);
  Wire.begin();

}

byte x = 0;

void loop() {


      Wire.beginTransmission(device_address);
      Wire.write(byte(0x06));
      Wire.write(byte(0x00));
      Wire.write(byte(0x00));
      Wire.endTransmission();
      Serial.println("\n\n\n\nDone writing 1\n\n\n\n");

      Wire.beginTransmission(device_address);
      Wire.write(byte(0x02));
      Wire.write(byte(0x02));
      Wire.write(byte(0x00));
      Wire.endTransmission();      
      Serial.println("\n\n\n\nDone writing\n\n\n\n");
    
    delay(1000);
   
      Wire.beginTransmission(device_address);
      Wire.write(byte(0x06));
      Wire.write(byte(0x00));
      Wire.write(byte(0x00));
      Wire.endTransmission();
      Serial.println("\n\n\n\nDone writing 0\n\n\n\n");

      Wire.beginTransmission(device_address);
      Wire.write(byte(0x02));
      Wire.write(byte(0b00000000));
      Wire.write(byte(0x00));
      Wire.endTransmission();  
      Serial.println("\n\n\n\nDone writing\n\n\n\n");
    
    delay(1000);   


}