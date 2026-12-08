int inches = 0;
int cm = 0;

long readUltrasonicDistance(int triggerPin, int echoPin)
{
    pinMode(7, OUTPUT);  // Clear the trigger
    pinMode(12, OUTPUT);

    digitalWrite(7, LOW);
    delayMicroseconds(2);

    digitalWrite(7, HIGH);
    delayMicroseconds(10);

    digitalWrite(7, LOW);

    pinMode(7, INPUT);
    return pulseIn(7, HIGH);
}