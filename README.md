# Monitor de Temperatura com Arduino e LCD 16x2 🌡️

Este projeto consiste em um sistema de medição de temperatura em tempo real utilizando um microcontrolador **Arduino Uno**. Os dados coletados são exibidos em um visor de cristal líquido (LCD), contando com um ajuste manual de contraste via hardware.

## 📸 Demonstração do Projeto

![Demonstração do Monitor de Temperatura](img/monitor_temperatura.png)



## 📋 Descrição

O objetivo deste projeto é integrar sensores analógicos com dispositivos de saída visual. O sistema lê a tensão gerada por um sensor de temperatura, processa o valor para converter em graus Celsius e apresenta a informação de forma legível no display.

## 🛠️ Componentes Utilizados

* **Arduino Uno:** Placa principal de processamento.
* **Sensor de Temperatura (LM35 ou DHT11):** Para captura da temperatura ambiente.
* **Display LCD 16x2:** Para exibição visual dos dados.
* **Potenciômetro (10kΩ):** Responsável pelo ajuste de contraste do display.
* **Resistores e Jumpers:** Para conexões e proteção do circuito.

## 🚀 Funcionalidades

- **Medição em Tempo Real:** Leitura contínua do ambiente.
- **Interface de Usuário:** Exibição clara de mensagens e valores no LCD.
- **Ajuste de Hardware:** O potenciômetro permite calibrar a visibilidade do texto.
- **Estabilidade:** Filtro via código para evitar oscilações bruscas na leitura.

## 🔧 Esquema de Montagem

Abaixo, os pinos sugeridos para a conexão do LCD utilizando a biblioteca `LiquidCrystal`:

| Componente | Pino Arduino |
| :--- | :--- |
| LCD RS | Pino 12 |
| LCD Enable | Pino 11 |
| LCD D4 | Pino 5 |
| LCD D5 | Pino 4 |
| LCD D6 | Pino 3 |
| LCD D7 | Pino 2 |
| Sensor (Sinal) | Pino A0 |
