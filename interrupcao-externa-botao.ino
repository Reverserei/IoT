/*
  Snippet: Interrupção Externa com Botão (Debounce por Software)
  Placa: ESP32 (Qualquer modelo)
*/

#define PINO_BOTAO 4 // Altere para o pino desejado

volatile bool flagInterrupcao = false;
volatile unsigned long tempoUltimaInterrupcao = 0;
const unsigned long TEMPO_DEBOUNCE = 250; // Tempo em milissegundos

// Função que roda na RAM quando a interrupção é disparada
void IRAM_ATTR isrBotao() {
  unsigned long tempoAtual = millis();
  // Filtra repiques de sinal mecânico (Debounce)
  if (tempoAtual - tempoUltimaInterrupcao > TEMPO_DEBOUNCE) {
    flagInterrupcao = true;
    tempoUltimaInterrupcao = tempoAtual;
  }
}

void setup() {
  Serial.begin(115200);
  
  // Configura com resistor de Pull-up interno (nível lógico HIGH por padrão)
  pinMode(PINO_BOTAO, INPUT_PULLUP);
  
  // SINAL FALLING: Dispara quando o botão vai de HIGH para LOW (pressionado)
  attachInterrupt(digitalPinToInterrupt(PINO_BOTAO), isrBotao, FALLING);
}

void loop() {
  if (flagInterrupcao) {
    flagInterrupcao = false; // Limpa a flag
    Serial.println("Botao pressionado via Interrupcao!");
    
    // Faça a ação rápida aqui (mudar uma flag de estado, etc.)
  }
}
