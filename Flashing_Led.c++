// C++ code

int pinoLed = 13; // declaração do pino a ser escolhido na placa de arduino.
void setup() // entrada de dados e seleção de aparelhos.
{
  pinMode(LED_BUILTIN, OUTPUT);
}

void loop() // Ações da prototipação e aparelhos.
{
  digitalWrite(LED_BUILTIN, HIGH);
  delay(1000); // Wait for 1000 millisecond(s)
  digitalWrite(LED_BUILTIN, LOW);
  delay(1000); // Wait for 1000 millisecond(s)
}