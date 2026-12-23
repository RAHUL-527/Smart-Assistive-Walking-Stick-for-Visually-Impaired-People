// Pin declarations
const int trigPin = 9;
const int echoPin = 10;
const int buzzer = 3;

// Variables
long duration;
int distance;
int beepDelay;

void setup()
{
  // Configure pin modes
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(buzzer, OUTPUT);

  // Initialize Serial Monitor
  Serial.begin(9600);

  // Initially turn OFF buzzer
  digitalWrite(buzzer, LOW);
}

void loop()
{
  // Send ultrasonic trigger pulse
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);

  digitalWrite(trigPin, LOW);

  // Read echo duration
  duration = pulseIn(echoPin, HIGH, 30000);

  // Calculate distance in centimeters
  if (duration == 0)
  {
    distance = 0;
  }
  else
  {
    distance = duration * 0.034 / 2;
  }

  // Display distance
  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  // Obstacle detection
  if (duration == 0 || distance >= 30)
  {
    // No obstacle within 30 cm
    digitalWrite(buzzer, LOW);
  }

  else
  {
    // Obstacle detected within 30 cm

    // Calculate buzzer delay
    beepDelay = map(distance, 1, 30, 50, 500);

    beepDelay = constrain(beepDelay, 50, 500);

    // Turn buzzer ON
    digitalWrite(buzzer, HIGH);
    delay(100);

    // Turn buzzer OFF
    digitalWrite(buzzer, LOW);
    delay(beepDelay);
  }

  delay(50);
}
