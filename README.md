#All codes outputs

💡 1. LED Blinking using Arduino UNO

📊 Output The LED connected to Pin 8 turns ON for 1 second and turns OFF for 1 second repeatedly.

🚦 2. RGB LED Blinking

📊 Output The Red, Yellow, and Green LEDs light up one after another for 500 milliseconds each in a continuous loop.

🔘 3. Interface Switch to Control LED

📊 Output

Button Pressed (LOW): LED turns ON

Button Released (HIGH): LED turns OFF

🎛️ 4. Interface Potentiometer to Read Analog Value

📊 Output Rotating the potentiometer knob prints real-time ADC values ranging from 0 (0V) to 1023 (5V) on the Serial Monitor every 500ms:

ADC Value: 0 ADC Value: 512 ADC Value: 1023

📡 5. Interface Ultrasonic Sensor

📊 Output The Serial Monitor continuously prints the live distance of the object in front of the sensor:

12in, 30cm 8in, 20cm

📟 6. Interface 16x2 LCD with 4-bit Data

📊 Output The Serial Monitor prints the temperature in Celsius every second. If it rises above 25.0°C, the LED on Pin 7 turns ON; otherwise, it stays OFF:

Temperature: 24.41 C --> [LED OFF] Temperature: 27.83 C --> [LED ON]

🟥 8. MAX7219 4-in-1 LED Dot Matrix

📊 Output The 4-in-1 (8x32) LED dot matrix display animates "Hello World" scrolling across the matrix in a continuous loop.

🖥️ 9. 0.96 inch OLED Display

📊 Output The 128x64 OLED screen renders the text lines cleanly:

Name: Ananya Singh Roll No. : 47 Class : FY B.Tech AI

🧭 10. MPU6050 Accel-Gyro to Display X, Y, and Z

📊 Output The Serial Monitor (at 115200 baud) prints real-time X, Y, and Z acceleration and gyroscope readings every 100 ms:

📶 11. LED Blinking using ESP32

📊 Output The onboard LED on GPIO2 (D2) of the ESP32 blinks ON for 1 second and OFF for 1 second continuously.
