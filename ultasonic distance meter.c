// Ultrasonic Distance Meter using PING))) Sensor

const int pingPin = 7;   // Ultrasonic sensor SIG pin
const int ledPin = 12;   // LED pin

long duration;
float distance;

void setup()
{
    pinMode(ledPin, OUTPUT);
    Serial.begin(9600);
}

void loop()
{
    // Send trigger pulse
    pinMode(pingPin, OUTPUT);
    digitalWrite(pingPin, LOW);
    delayMicroseconds(2);

    digitalWrite(pingPin, HIGH);
    delayMicroseconds(5);

    digitalWrite(pingPin, LOW);

    // Read echo pulse
    pinMode(pingPin, INPUT);
    duration = pulseIn(pingPin, HIGH);

    // Calculate distance in centimeters
    distance = duration / 29.0 / 2.0;

    // Display distance on Serial Monitor
    Serial.print("Distance = ");
    Serial.print(distance);
    Serial.println(" cm");

    // Turn LED ON if object is closer than 20 cm
    if (distance < 20)
    {
        digitalWrite(ledPin, HIGH);
    }
    else
    {
        digitalWrite(ledPin, LOW);
    }

    delay(200);
}