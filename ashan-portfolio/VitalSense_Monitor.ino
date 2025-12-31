/*
 * Project: VitalSense Heart Rate Monitor
 * Author: Ashan Handpangoda
 * University: Gampaha Wickramarachchi University
 * * Description: 
 * This code reads analog data from a Pulse Sensor connected to Pin A0.
 * It calculates a threshold to determine a heartbeat and flashes an LED.
 */

int pulsePin = 0;       
int blinkPin = 13;      
int signalValue = 0;    
int threshold = 550;    

void setup() {
  pinMode(blinkPin, OUTPUT);
  Serial.begin(9600);   
}

void loop() {
  signalValue = analogRead(pulsePin);  
  
  // Output for Serial Plotter
  Serial.print("Signal:");
  Serial.println(signalValue);

  if(signalValue > threshold){
    digitalWrite(blinkPin, HIGH);
  } else {
    digitalWrite(blinkPin, LOW);
  }
  
  delay(10);
}