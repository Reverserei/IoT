/*
  Snippet: Leitura de Sensor de Luz (LDR) com Conversão para Lux
  Placa: ESP32 (Qualquer modelo)
  Circuito: Divisor de tensão com LDR e resistor fixo de 10k Ohms (ou 2k Ohms dependendo do módulo)
*/

#define PINO_LDR 0 // Pino analógico (ADC1_CH0 no ESP32-S3)

// Parâmetros de calibração do LDR (Padrão para a maioria dos sensores de mercado)
const float GAMMA = 0.7;
const float RL10 = 50;

void setup() {
  Serial.begin(115200);
  pinMode(PINO_LDR, INPUT);
  Serial.println("Sensor LDR Iniciado.");
}

void loop() {
  // 1. Lê o valor bruto do ADC (0 a 4095)
  int analogValue = analogRead(PINO_LDR);
  
  // 2. Converte para tensão (Considerando a referência de 5V do ESP32-S3 via USB)
  // Nota: Se estiver usando o DevKit v1 alimentado estritamente em 3.3V, mude os valores para 3.3
  float voltage = analogValue / 4095.0 * 5.0; 
  
  // 3. Calcula a resistência atual do LDR baseado no divisor de tensão (Resistor de 2k usado no seu módulo)
  float resistance = 2000 * voltage / (1 - voltage / 5.0);
  
  // 4. Aplica a curva característica do LDR para encontrar o valor aproximado em Lux
  float lux = pow(RL10 * 1e3 * pow(10, GAMMA) / resistance, (1 / GAMMA));

  // --- Print dos dados no Monitor ---
  Serial.print("Bruto ADC: ");
  Serial.print(analogValue);
  Serial.print(" | Tensao: ");
  Serial.print(voltage);
  Serial.print("V | Luminosidade: ");
  Serial.print(lux);
  Serial.println(" Lux");

  delay(500); // Atualiza a cada meio segundo
}
