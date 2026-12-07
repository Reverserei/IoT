/*
  Snippet: Leitura de Temperatura e Umidade (DHT11 / DHT22)
  Biblioteca Requerida: "DHT sensor library" por Adafruit
*/

#include "DHT.h"

#define PINO_DHT 15

// Descomente apenas o sensor que estiver utilizando
#define DHTTYPE DHT11   // DHT 11 (Azul)
// #define DHTTYPE DHT22   // DHT 22 (Branco) - AM2302

DHT dht(PINO_DHT, DHTTYPE);

void setup() {
  Serial.begin(115200);
  dht.begin();
  Serial.println("Sensor DHT Iniciado.");
}

void loop() {
  // O DHT11 precisa de pelo menos 2 segundos entre as leituras
  delay(2000);

  float umidade = dht.readHumidity();
  float temperatura = dht.readTemperature(); // Celsius

  // Verifica se a leitura falhou para evitar exibir valores nulos (NaN)
  if (isnan(umidade) || isnan(temperatura)) {
    Serial.println("Falha ao ler o sensor DHT!");
    return;
  }

  Serial.print("Umidade: ");
  Serial.print(umidade);
  Serial.print("% | Temperatura: ");
  Serial.print(temperatura);
  Serial.println("°C");
}
