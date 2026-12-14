                                -Este arquivo deve registrar, de forma objetiva, o andamento semanal do projeto. A equipe não deve apagar registros anteriores. Caso o planejamento mude, a alteração deve ser descrita e justificada.



# Semana 1 — 16/09/2026 a 22/09/2026

## Planejado

- Definir a arquitetura geral da pista.
- Projetar o circuito.
- Elaborar o primeiro diagrama elétrico.
- Criar a estrutura inicial do repositório.

## Concluído

- Repositório organizado com `README.md`, `PLANEJAMENTO.md` e `PROGRESSO.md`.

## Não concluído
- Definir a arquitetura geral da pista.
- Projetar o circuito.
- Elaborar o primeiro diagrama elétrico.


## Problemas ou impedimentos



## Decisões técnicas da semana

- A equipe decidiu comparar duas opções de detecção da passagem do carrinho;
.

## Testes realizados

| Teste | Resultado |
|---|---|
| Alimentação do ESP32 em bancada | Funcionamento normal |
| Teste individual dos motores | Ambos funcionaram |

## Próximas ações

Aprimorar o circuito escolhido;
Pesquisar melhores componentes

# Semana 2 — 23/09/2026 a 29/09/2026

## Planejado

- Revisar os requisitos da competição.
- Organizar as tarefas da equipe.
- Preparar os primeiros testes eletrônicos e de comunicação

## Concluído

- Preparação das atividades para o início dos testes após a chegada dos componentes.

## Não concluído

- Montagem prática dos componentes.
- Definição da arquitetura da pista.
- Elaboração do diagrama elétrico.
- Realização dos testes práticos planejados.


## Problemas ou impedimentos

 - Os componentes ainda não estavam disponíveis, impedindo o avanço esperado na montagem e nos testes.

## Decisões técnicas da semana

- Adiar os testes que dependiam dos componentes até que os materiais fossem disponibilizados.

## Testes realizados
Não foram registrados testes práticos nesta semana devido à ausência dos componentes.

| Teste | Resultado |
|---|---|
| ____________________ | ____________________ |

## Próximas ações

- ____________________
- ____________________

---

# Semana 3 — 30/09/2026 a 06/10/2026

## Planejado

- Primeiro contato com RaspberryPi 3.
- Testar a alimentação do ESP32.
- Iniciar os testes de comunicação.

## Concluído

- Teste de alimentação do ESP32 em bancada, com funcionamento normal.
- Instalação do sistema operacional, broker MQTT, e servidor NodeRed do Raspberry

## Não concluído

- Definição completa da arquitetura da pista.
- Elaboração do diagrama elétrico.
- Integração dos componentes no sistema.

## Problemas ou impedimentos

- Ausência dos componentes e necessidade de avançar gradualmente nos testes.

## Decisões técnicas da semana

Realizar testes individuais antes de avançar para a integração dos componentes

## Testes realizados


| Teste | Resultado |
|---|---|
| Teste de alimentação do ESP32 em bancada. | deu certo|

## Próximas ações

- ____________________

---

# Semana 4 — 07/10/2026 a 13/10/2026

## Planejado

- Avançar nos testes de comunicação.
- Utilizar Wi-Fi, MQTT e Node-RED.
- Investigar dificuldades de integração.
- Registrar os resultados dos testes.

## Concluído
- Recebimento dos microcontroladores definitivos e soldagem dos ESP32C3
- Desenvolvimento e utilização de código para testes de comunicação.
- Registro visual de mensagens numéricas no Node-RED.

## Não concluído

- Definição definitiva da arquitetura da pista
- Diagrama elétrico

## Problemas ou impedimentos

- Ausência dos sensores.

## Decisões técnicas da semana

Continuar os testes de comunicação e verificar o funcionamento dos dispositivos antes de avançar para a integração.

## Testes realizados

| Teste | Resultado |
|---|---|
|Testes de conexão Wi-Fi. | | deu certo|
|Testes de comunicação envolvendo MQTT e Node-RED, com mensagens numéricas observadas no Node-RED. A origem das mensagens ainda precisa ser confirmada. | |deu certo|

## Próximas ações

- ____________________

---

# Semana 5 — 14/10/2026 a 16/10/2026

## Planejado

- Preparar a demonstração mínima para a Avaliação de Progresso 1.
- Revisar a documentação do repositório.
- Comparar o cronograma planejado com o desenvolvimento realizado.

## Concluído

- ____________________

## Não concluído

- ____________________

## Problemas ou impedimentos

- Comunicação não clara entre os grupos responsáveis pela pista, o que gerou falta de acesso aos componentes (raspberry e roteador) em muitas ocasiões.

## Decisões técnicas da semana

- ____________________


# Semana 6 — 19/10/2026 a 23/10/2026

## Planejado

 objetivo: Realizar a montagem inicial das ligações dos componentes eletrônicos do projeto, preparando o circuito para os primeiros testes.

 Montar as ligações do sensor, ESP32 e bateria.
 Organizar os componentes para iniciar os testes de funcionamento.

## Concluído
Montagem das ligações entre o sensor, o ESP32 e a bateria.

## Não concluído

Não há registro de outras atividades concluídas ou pendentes nesta semana.


## Problemas ou impedimentos

Não foram registrados problemas ou impedimentos durante a montagem.

## Decisões técnicas da semana

Dar continuidade ao desenvolvimento utilizando as ligações montadas

## Testes realizados

| Teste | Resultado |
|montagem das ligações|deu certo|

## Próximas ações

* Verificar o funcionamento das ligações.
* Iniciar os testes do sensor e sua comunicação com o ESP32.

---

# Semana 7 — 26/10/2026 a 30/10/2026

## Planejado

* Verificar se todas as ligações estavam corretas.
* Testar o funcionamento do sensor VL53L0XU2.
* Verificar a comunicação entre o sensor e o ESP32.

## Concluído

* Testes das ligações realizados com sucesso.
* Todas as ligações foram verificadas e estavam conectadas corretamente.
* Teste do sensor realizado com sucesso.
* LED acionado ao detectar a aproximação da mão, simulando a passagem do carrinho.

## Não concluído

* Alcançar a distância de detecção esperada de aproximadamente 2.000 mm.

## Problemas ou impedimentos

Durante os testes, foi identificada uma limitação no alcance do sensor, que conseguiu detectar objetos a uma distância máxima de aproximadamente 380 mm, abaixo dos 2.000 mm esperados.

Também foi necessário utilizar o auxílio de uma inteligência artificial (IA), pois a equipe ainda não possuía conhecimento suficiente sobre o funcionamento e a programação do sensor.

## Decisões técnicas da semana

* Manter as ligações atuais, pois apresentaram funcionamento correto.
* Investigar as possíveis causas da limitação no alcance do sensor.
* Verificar a configuração e a programação utilizadas.
* Realizar novos testes para melhorar a distância de detecção.

## Testes realizados

Para realizar os testes, foram utilizados:

* 1 LED;
* 1 ESP32-C3 Mini;
* 1 sensor VL53L0XU2.

Após realizar as ligações e instalar a biblioteca do sensor, foram iniciados os testes utilizando a aproximação da mão em frente ao dispositivo para simular a passagem do carrinho.

O sensor conseguiu detectar a aproximação e enviar o sinal corretamente ao ESP32, acionando o LED.

Teste	Resultado
Verificação das ligações	Funcionamento correto.
Comunicação entre sensor e ESP32	Funcionamento correto.
Acionamento do LED	Sucesso.
Alcance do sensor	Aproximadamente 380 mm.

## Próximas ações

* Investigar a limitação de alcance do sensor.
* Ajustar a programação e realizar novos testes.
* Buscar alcançar a distância de detecção desejada.

# Semana 8 — 02/11/2026 a 06/11/2026

## Planejado

* Testar novamente a distância de detecção do sensor.
* Utilizar o código disponibilizado pelo professor Filipe Linz.
* Comparar os resultados com os testes da semana anterior.

## Concluído

* Novos testes de alcance realizados.
* Código disponibilizado pelo professor utilizado nos testes.
* Ajustes na programação realizados.
* Funcionamento das ligações confirmado.
* Alcance de detecção aumentado de aproximadamente 380 mm para 1.200 mm.

## Não concluído

* Alcançar os 2.000 mm de distância estimados para a detecção.
* Garantir o funcionamento do sensor na distância desejada em toda a área necessária da pista.

## Problemas ou impedimentos

Apesar da melhora significativa nos resultados, o sensor ainda não atingiu a distância estimada de 2.000 mm.

Distância estimada	Distância obtida
2.000 mm	1.200 mm

Essa limitação indicou a necessidade de realizar ajustes na pista, de modo que o sensor consiga detectar a passagem do carrinho com maior confiabilidade.

## Decisões técnicas da semana

* Manter as ligações atuais, pois continuam apresentando funcionamento correto.
* Considerar os resultados dos novos testes para definir os ajustes necessários na pista.
* Ajustar uma parte da pista para adequá-la à distância de detecção do sensor.

## Testes realizados

Foi realizado um novo teste de distância utilizando o código disponibilizado pelo professor Filipe Linz.

O procedimento foi semelhante ao teste anterior, porém com ajustes na programação. Após a utilização do novo código, o alcance do sensor apresentou uma melhora significativa, passando de aproximadamente 380 mm para 1.200 mm.

Teste	Resultado
Verificação das ligações	Funcionamento correto.
Novo teste de alcance	1.200 mm.
Comparação com o teste anterior	Melhora de 380 mm para 1.200 mm.


## Próximas ações

* Realizar o ajuste necessário em uma parte da pista.
* Verificar a confiabilidade da detecção na nova configuração.
* Iniciar o desenvolvimento dos códigos responsáveis pela cronometragem.

# Semana 9 — 09/11/2026 a 13/11/2026

## Planejado

* Organizar e ajustar o circuito eletrônico no EasyEDA.
* Construir o circuito conforme o projeto desenvolvido.
* Realizar testes para verificar se a montagem estava correta.
* Dar início ao desenvolvimento dos códigos de tempo.

## Concluído

* Ajustes e organização do circuito eletrônico realizados no EasyEDA.
* Circuito desenvolvido e organizado para a montagem.
* Micael realizou a construção e os testes do circuito.
* O circuito construído apresentou resultado positivo, confirmando o funcionamento do projeto desenvolvido no EasyEDA.

## Não concluído

* Desenvolvimento dos códigos responsáveis pela cronometragem, previsto para a próxima etapa.

## Problemas ou impedimentos

* Não foram registrados problemas ou impedimentos durante a construção e os testes do circuito.

## Decisões técnicas da semana

* Manter o circuito desenvolvido no EasyEDA, considerando que sua construção e seus testes apresentaram resultados positivos.
* Dar continuidade ao projeto iniciando o desenvolvimento dos códigos de cronometragem.

## Testes realizados

Teste	Resultado
Construção do circuito	Realizada por Micael.
Teste do circuito construído	Funcionamento confirmado.
Verificação do projeto desenvolvido no EasyEDA	Resultado positivo.

## Próximas ações

* Iniciar o desenvolvimento dos códigos de cronometragem.
* Integrar o funcionamento do sensor ao sistema de contagem de tempo.
* Realizar testes para verificar o funcionamento do sistema de cronometragem.

# Semana 10 — 16/11/2026 a 20/11/2026

## Planejado

nada

## Concluído

nada 

## Não concluído

nada

## Problemas ou impedimentos

não conseguimos nos reunir essa semana

## Decisões técnicas da semana

 nenhuma

## Testes realizados

nenhum 

## Próximas ações

dar continuidade no projeto
  
# Semana 11 — 23/11/2026 a 27/11/2026

## Planejado

dár início e concluir a telemetria

## Concluído

nada

## Não concluído

não conseguimos concluir a telemetria 

## Problemas ou impedimentos

- não tivemos muitas oportunidades de se juntar essa semana
- ficava toda hora conectando e desconectando


## Decisões técnicas da semana

*  

## Testes realizados

tentativas de conectar, que infelizmente não deu certo

## Próximas ações

- dar continuidade ao trabalho 
- resolver a questão da telemetria 
- fazer a montagem de alguns componentes finais 

# Semana 12 — 30/11/2026 a 04/12/2026

## Planejado

- Fazer a montagem do circuito com os três esp 32
- Fazer as placas PCB

## Concluído

Usando o protoboard a montagem foi feita com sucesso para teste.

## Não concluído

Placa PCB. A placa estava invertida

## Problemas ou impedimentos

nada do projeto em si foi um problema, foi mais a questão de essa semana em específico ser muito recheada de prova e trabalho tirando um pouquinho o tempo do pessoal do grupo

## Decisões técnicas da semana

*
 
## Testes realizados

não fizemos teste

## Próximas ações

- dar continuidade a construção da placa PCB
- fazer os teste de comunicação dos três esps

# Semana 11 — 07/12/2026 a 11/12/2026

## Planejado

- fazer a detectagem no node-RED
- tentando conectar o wi-fi ao ESP32
- Verificar o posicionamento dos materiais da pista.
- Dar início à soldagem das placas.

## Concluído

- Identificação do Wi-Fi como principal causa dos problemas de comunicação.
- conseguimos solucionar o problema do wi-fi até sexta-feira dessa mesma semana
- Início da soldagem das placas, com duas placas submetidas ao processo.
- Conclusão parcial dos materiais físicos do projeto.

## Não concluído

- Uma das placas apresentou problemas na soldagem, sendo necessário refazer na semana seguinte
- Finalização completa da montagem dos materiais físicos.(só a placa que ficou faltando)
- Verificação do posicionamento dos materiais na pista.

## Problemas ou impedimentos

- Instabilidade na conexão Wi-Fi no início da semana.
- Uma das placas ESP32 apresentou problemas.
- Falha no processo de soldagem de uma das placas

## Decisões técnicas da semana

- Investigação da conexão Wi-Fi para identificar a origem das falhas de comunicação.
- Identificação de problemas em apenas uma das placas ESP32.
- Continuidade da montagem física e início da soldagem das placas PCB.
- Necessidade de refazer a soldagem da placa que apresentou falhas.

## Testes realizados

- fizemos a detectagem no node-RED
- conseguimos conectar o wi-fi ao ESP32 com sucesso

## Próximas ações

- refazer a solda que deu problema na placa
- fazer o modelo 3D das caixas e imprimir na impressora 3D
- consegui organizar os materiais da pista para fazer um teste
- E finalmente finalizar o projeto integrador com a competição.


# Semana 11 — 14/12/2026 a 18/12/2026

## Planejado

finalizar as soldas e terminar portanto toda a parte prática 
fazer o modelo das caixas 3D e imprimir
organizar os materiais da pista para fazer o teste

## Concluído

- finalizamos a solda das placas 
- fizemos o modelo das caixas 3D 

## Não concluído

*

## Problemas ou impedimentos

nenhuma até agora


## Decisões técnicas da semana

*  

## Testes realizados

fizemos o teste na placa para ver se a solda funcionava E deu certo

## Próximas ações

finalizar o projeto!
  

## 3. Arquitetura geral

Inserir aqui um diagrama da arquitetura do sistema ou um link para o arquivo correspondente em `docs/arquitetura/`.


### Subsistemas

- **Mecânica: descrever resumidamente.
- **Eletrônica:** descrever resumidamente.
- **Software:** descrever resumidamente.
- **Comunicação:** descrever resumidamente.
- **Alimentação:** descrever resumidamente.

---

## 4. Estado atual do desenvolvimento

Atualizar esta seção ao longo do projeto.

### Concluído

- [ ] Definição da arquitetura geral
- [ ] Projeto mecânico inicial
- [ ] Diagrama elétrico inicial
- [ ] Comunicação com o sistema da organização
- [ ] Controle dos motores em bancada
- [ ] Integração mecânica
- [ ] Integração eletroeletrônica
- [ ] Teste do veículo em movimento
- [ ] Integração da câmera
- [ ] Outros: ____________________

### Em desenvolvimento

Definir o método de detecção e cronometragem;
Definir a programação dos microcontroladores;
Definir o circuito;


### Pendências principais

Definir o método de detecção e cronometragem;
Definir a programação dos microcontroladores;
Definir o circuito;
Software e integração enre os componentes.


## 5. Planejamento

O planejamento semanal da equipe está disponível em:

[`PLANEJAMENTO.md`](PLANEJAMENTO.md)

O registro semanal de atividades está disponível em:

[`PROGRESSO.md`](PROGRESSO.md)

---

## 6. Documentação técnica

Organizar a documentação técnica, preferencialmente, nas seguintes pastas:

```text
docs/
├── arquitetura/
├── mecanica/
├── eletronica/
├── software/
└── testes/
```

### Documentos disponíveis

- Arquitetura geral: ____________________
- Projeto mecânico: ____________________
- Diagrama elétrico: ____________________
- Documentação do software: ____________________
- Lista de materiais: ____________________
- Registros de testes: ____________________

---

## 7. Materiais e componentes

| Item | Quantidade | Origem | Situação |
|---|---:|---|---|
| ESP32 | 1 | Kit da organização | Disponível |
| Motor DC | 2 | Kit da organização | Disponível |
| Driver de motor | 1 | Kit da organização | Disponível |
| ____________________ | ___ | Equipe / organização | ____________________ |

---

## 8. Comunicação com a organização

### Comandos

- Protocolo: UDP unicast
- Porta: 5000
- Formato: JSON em UTF-8
- Frequência nominal: 60 Hz

Formato esperado:

```json
{
  "sequencia": 123,
  "volante": 0,
  "aceleracao": 0,
  "habilitado": true
}
```

### Telemetria

- Protocolo: MQTT 3.1.1 sobre TCP
- Porta: 1883
- Tópico previsto: `carrinhos/<equipe>/telemetria`

Os campos definitivos de telemetria serão definidos pela equipe em conjunto com os professores.

---

## 9. Testes realizados

Registrar os testes relevantes do projeto. Para registros mais detalhados, utilizar `docs/testes/`.

| Data | Teste | Resultado | Próxima ação |
|---|---|---|---|
| __/__/2026 | ____________________ | ____________________ | ____________________ |

---

## 10. Observações

Registrar aqui informações importantes que não se encaixem nas demais seções. 
