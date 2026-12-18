# Projeto Integrador — Competição de Carrinhos

# Speed-Halley

**Nome da equipe:** Speed-Halley  
**Turma:** Mecatrônica 3M  
**Professor técnico:** Filipe Lins  

### Integrantes e áreas de atuação

| Integrante | Área principal | Responsabilidades |
|---|---|---|
| Rayssa | Software e análise de hardware | Código dos sensores VL53L0X e análise do hardware para integração com o software |
| Beatriz Melquíades | Software e integração | Programação, comunicação MQTT e integração com o sistema |
| Micael | Hardware e eletrônica | Montagem das placas, preparação e parte eletrônica |
| Sara Beatriz | Hardware e eletrônica | Montagem das placas, alimentação, sensores e conexões elétricas |
| Jullya Witoria | Documentação | Organização e elaboração da documentação do projeto |

---

## 1. Objetivo do projeto

Desenvolver uma pista automatizada com sistema de cronometragem em tempo real para veículos terrestres em pequena escala, destinada à Competição de Carrinhos do Projeto Integrador.

---

## 2. Conceito da solução

- **Cronometragem:** Dois checkpoints ativos na versão final (**Start** e **Finish**) utilizando sensores de distância a laser **VL53L0X** com calibração automática por variação de distância.
- **Microcontroladores (versão final):**
  - **START (Checkpoint 1):** ESP32-C3 SuperMini
  - **FINISH (Checkpoint 3):** ESP32-C3 SuperMini
  - *(Nota: um terceiro nó de **PITSTOP**, também em ESP32-C3 SuperMini, foi desenvolvido e testado, mas não foi mantido na operação final devido a instabilidades/desconexões recorrentes — ver Seções 9 e 10).*
- **Comunicação:** Protocolo **MQTT** através de um broker **Mosquitto** rodando em um Raspberry Pi, com lógica de cronometragem e dashboard no **Node-RED**.
- **Circuito e sensores:** Comunicação I2C entre os microcontroladores e os sensores VL53L0X, acompanhados de LEDs indicadores de status/detecção.
- **Alimentação:** Alimentação de `3V3` para os sensores VL53L0X a partir dos próprios ESP32, alimentados via USB.
- **Automatização:** Detecção automática de passagem do veículo sem necessidade de medir previamente a distância da parede (o sensor aprende a distância da pista vazia ao ligar).

---

## 3. Arquitetura geral

O fluxo de dados do sistema funciona da seguinte forma:

`Sensores VL53L0X` → `ESP32-C3 SuperMini (Start / Finish)` → `Wi-Fi / MQTT (Mosquitto no Raspberry Pi)` → `Node-RED (Cronometragem e Dashboard)`

### Subsistemas

- **Mecânica:** Posicionamento e fixação dos sensores nos pontos de largada e chegada, além da preparação dos obstáculos da pista.
- **Eletrônica:** Montagem das placas, ligação I2C dos sensores VL53L0X e LEDs indicadores nos pinos específicos de cada placa ESP32-C3 SuperMini.
- **Software:** Firmware em C++ (Arduino IDE) com calibração automática, envio de estado (`DETECTADO` / `NAO DETECTADO`) e leitura contínua de distância em milímetros.
- **Comunicação:** Rede Wi-Fi local conectando os ESP32-C3 ao broker Mosquitto (`192.168.0.102:1883`).
- **Alimentação:** Alimentação via cabo USB estabilizado nas placas ESP32-C3, fornecendo `3V3` e `GND` aos sensores.

---

## 4. Estado atual do desenvolvimento

### Concluído

- [x] Definição da arquitetura geral (ESP32-C3 + VL53L0X + Mosquitto + Node-RED)
- [x] Definição do método de detecção e cronometragem por variação de distância
- [x] Programação e testes dos microcontroladores (Start e Finish ativos)
- [x] Desenvolvimento e teste do módulo experimental de Pitstop (descontinuado na versão final por desconexões)
- [x] Diagnóstico e ajuste de energia/Wi-Fi (`WIFI_POWER_8_5dBm`) no ESP32-C3
- [x] Configuração do broker Mosquitto no Raspberry Pi
- [x] Validação final da cronometragem completa (Start → Finish) no Node-RED
- [x] Exportação e organização do fluxo `flows.json` no repositório
- [x] Registro dos testes em pista com o carro em movimento
- [x] Organização das fotos e esquemas na pasta `docs/`
- [x] Estruturação da documentação e proteção de credenciais (`.gitignore` e `config.h.example`)

---

## 5. Planejamento

O planejamento semanal da equipe está disponível em:

[`PLANEJAMENTO.md`](PLANEJAMENTO.md)

O registro semanal de atividades está disponível em:

[`PROGRESSO.md`](PROGRESSO.md)

---

## 6. Documentação técnica

Estrutura de pastas recomendada para o repositório:

```text
docs/
├── arquitetura/
├── mecanica/
├── eletronica/
├── software/
└── testes/
firmware/
├── start_esp32_c3/
├── finish_esp32_c3/
└── pitstop_esp32_c3_teste/
node-red/
```

### Documentos disponíveis

- **Arquitetura geral:** `docs/arquitetura/`
- **Projeto mecânico:** `docs/mecanica/`
- **Diagrama elétrico:** `docs/eletronica/`
- **Documentação do software:** `docs/software/` e códigos em `firmware/`
- **Lista de materiais:** Seção 7 deste README
- **Registros de testes:** `docs/testes/` e Seção 9 deste README

---

## 7. Materiais e componentes

| Item | Quantidade | Origem | Situação |
|---|---:|---|---|
| ESP32-C3 SuperMini — START | 1 | Equipe / organização | Em uso |
| ESP32-C3 SuperMini — FINISH | 1 | Equipe / organização | Em uso |
| ESP32-C3 SuperMini — PITSTOP | 1 | Equipe / organização | Testado (não utilizado na versão final) |
| Sensor de distância a laser VL53L0X | 3 | Equipe / organização | 2 em uso (1 usado no teste do Pitstop) |
| LEDs indicadores | 4+ | Equipe / organização | Em uso |
| Raspberry Pi (Mosquitto + Node-RED) | 1 | Equipe / organização | Em uso |
| Cabos USB e jumpers | — | Equipe | Disponível |

---

## 8. Comunicação (MQTT e Rede)

### Broker e Servidor

- **Broker:** Mosquitto em Raspberry Pi (`192.168.0.102`)
- **Protocolo:** MQTT 3.1.1 sobre TCP
- **Porta:** `1883`
- **Dashboard e lógica:** Node-RED

### Pinagem e tópicos MQTT por checkpoint

| Checkpoint | Placa | Pinos I2C e LED | Client ID | Tópico de Estado | Tópico de Distância (mm) | Status |
| :--- | :--- | :--- | :--- | :--- | :--- | :--- |
| **START (1)** | ESP32-C3 SuperMini | `SDA 10`, `SCL 7`, `LED 20` | `ESP32_START` | `corrida/checkpoint/1` | `corrida/distancia/1` | **Ativo** |
| **FINISH (3)** | ESP32-C3 SuperMini | `SDA 8`, `SCL 9`, LEDs `5, 6, 7` | `ESP32_FINISH` | `corrida/checkpoint/3` | `corrida/distancia/3` | **Ativo** |
| **PITSTOP** | ESP32-C3 SuperMini | `SDA 10`, `SCL 7`, `LED 20` | `ESP32_PIT` | `corrida/checkpoint/pitstop` | `corrida/distancia/pitstop` | *Apenas teste* |

- **Payloads de estado:** `DETECTADO` / `NAO DETECTADO`
- **Payload de distância:** valor inteiro em milímetros (enviado a cada `50 ms`)

### Segurança das credenciais
As credenciais de Wi-Fi e o IP do broker ficam salvos apenas localmente no arquivo `config.h` (protegido pelo `.gitignore`). Para rodar o código, copie `config.h.example` para `config.h` e preencha os dados da rede.

---

## 9. Testes realizados

| Data | Teste | Resultado | Próxima ação |
|---|---|---|---|
| __/__/2026 | Inicialização do ESP32-C3 e correção de `Brownout detector` | Estabilizado após ajuste de cabo/alimentação e `WIFI_POWER_8_5dBm` | Concluído |
| __/__/2026 | Calibração automática dos sensores VL53L0X | Leitura da pista vazia e detecção por variação funcionando | Concluído |
| __
