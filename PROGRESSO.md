# Progresso Semanal — Speed-Halley

Este arquivo registra, de forma objetiva, o andamento semanal do projeto. A equipe não deve apagar registros anteriores. Caso o planejamento mude, a alteração deve ser descrita e justificada.

---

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
- Nenhum impedimento registrado.

## Decisões técnicas da semana
- A equipe decidiu comparar duas opções de detecção da passagem do carrinho.

## Testes realizados
| Teste | Resultado |
|---|---|
| Alimentação do ESP32 em bancada | Funcionamento normal |
| Teste individual dos motores | Ambos funcionaram |

## Próximas ações
- Aprimorar o circuito escolhido.
- Pesquisar melhores componentes.

---

# Semana 2 — 23/09/2026 a 29/09/2026

## Planejado
- Revisar os requisitos da competição.
- Organizar as tarefas da equipe.
- Preparar os primeiros testes eletrônicos e de comunicação.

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

## Próximas ações
- Aguardar a chegada dos componentes para iniciar os testes de comunicação e eletrônica.

---

# Semana 3 — 30/09/2026 a 06/10/2026

## Planejado
- Primeiro contato com Raspberry Pi 3.
- Testar a alimentação do ESP32.
- Iniciar os testes de comunicação.

## Concluído
- Teste de alimentação do ESP32 em bancada, com funcionamento normal.
- Instalação do sistema operacional, broker MQTT (Mosquitto) e servidor Node-RED no Raspberry Pi.

## Não concluído
- Definição completa da arquitetura da pista.
- Elaboração do diagrama elétrico.
- Integração dos componentes no sistema.

## Problemas ou impedimentos
- Ausência dos componentes e necessidade de avançar gradualmente nos testes.

## Decisões técnicas da semana
- Realizar testes individuais antes de avançar para a integração dos componentes.

## Testes realizados
| Teste | Resultado |
|---|---|
| Teste de alimentação do ESP32 em bancada | Funcionou corretamente |

## Próximas ações
- Avançar nos testes de comunicação com Wi-Fi, MQTT e Node-RED.

---

# Semana 4 — 07/10/2026 a 13/10/2026

## Planejado
- Avançar nos testes de comunicação.
- Utilizar Wi-Fi, MQTT e Node-RED.
- Investigar dificuldades de integração.
- Registrar os resultados dos testes.

## Concluído
- Recebimento dos microcontroladores definitivos e soldagem dos ESP32-C3.
- Desenvolvimento e utilização de código para testes de comunicação.
- Registro visual de mensagens numéricas no Node-RED.

## Não concluído
- Definição definitiva da arquitetura da pista.
- Diagrama elétrico.

## Problemas ou impedimentos
- Ausência dos sensores.

## Decisões técnicas da semana
- Continuar os testes de comunicação e verificar o funcionamento dos dispositivos antes de avançar para a integração.

## Testes realizados
| Teste | Resultado |
|---|---|
| Testes de conexão Wi-Fi | Funcionou corretamente |
| Testes de comunicação envolvendo MQTT e Node-RED | Mensagens numéricas recebidas com sucesso |

## Próximas ações
- Aguardar liberação dos sensores e preparar a Avaliação de Progresso 1.

---

# Semana 5 — 14/10/2026 a 16/10/2026

## Planejado
- Preparar a demonstração mínima para a Avaliação de Progresso 1.
- Revisar a documentação do repositório.
- Comparar o cronograma planejado com o desenvolvimento realizado.

## Concluído
- Revisão inicial do andamento do projeto.

## Não concluído
- Demonstração completa com acesso contínuo ao Raspberry Pi e roteador.

## Problemas ou impedimentos
- Comunicação não clara entre os grupos responsáveis pela pista, o que gerou falta de acesso aos componentes (Raspberry Pi e roteador) em muitas ocasiões.

## Decisões técnicas da semana
- Reorganizar o acesso aos equipamentos junto às demais equipes.

## Testes realizados
- Não foram registrados novos testes nesta semana devido à falta de acesso aos equipamentos.

## Próximas ações
- Realizar a montagem inicial das ligações eletrônicas.

---

# Semana 6 — 19/10/2026 a 23/10/2026

## Planejado
- Realizar a montagem inicial das ligações dos componentes eletrônicos do projeto, preparando o circuito para os primeiros testes.
- Montar as ligações do sensor, ESP32 e bateria.
- Organizar os componentes para iniciar os testes de funcionamento.

## Concluído
- Montagem das ligações entre o sensor, o ESP32 e a alimentação.

## Não concluído
- Não há registro de outras atividades pendentes nesta semana.

## Problemas ou impedimentos
- Não foram registrados problemas ou impedimentos durante a montagem.

## Decisões técnicas da semana
- Dar continuidade ao desenvolvimento utilizando as ligações montadas.

## Testes realizados
| Teste | Resultado |
|---|---|
| Montagem das ligações | Funcionou corretamente |

## Próximas ações
- Verificar o funcionamento das ligações.
- Iniciar os testes do sensor e sua comunicação com o ESP32.

---

# Semana 7 — 26/10/2026 a 30/10/2026

## Planejado
- Verificar se todas as ligações estavam corretas.
- Testar o funcionamento do sensor VL53L0X.
- Verificar a comunicação entre o sensor e o ESP32.

## Concluído
- Testes das ligações realizados com sucesso.
- Todas as ligações foram verificadas e estavam conectadas corretamente.
- Teste do sensor realizado com sucesso.
- LED acionado ao detectar a aproximação da mão, simulando a passagem do carrinho.

## Não concluído
- Alcançar a distância de detecção esperada de aproximadamente 2.000 mm.

## Problemas ou impedimentos
- Durante os testes, foi identificada uma limitação no alcance do sensor, que detectou objetos a uma distância máxima de aproximadamente 380 mm, abaixo dos 2.000 mm esperados.
- Foi necessário utilizar o auxílio de inteligência artificial (IA) para acelerar a compreensão do funcionamento e da programação do sensor.

## Decisões técnicas da semana
- Manter as ligações atuais, pois apresentaram funcionamento correto.
- Investigar as possíveis causas da limitação no alcance do sensor.
- Verificar a configuração e a programação utilizadas.
- Realizar novos testes para melhorar a distância de detecção.

## Testes realizados
Foram utilizados 1 LED, 1 ESP32-C3 Mini e 1 sensor VL53L0X. Após realizar as ligações e instalar a biblioteca do sensor, foram feitos testes com a aproximação da mão para simular a passagem do carrinho.

| Teste | Resultado |
|---|---|
| Verificação das ligações | Funcionamento correto |
| Comunicação entre sensor e ESP32 | Funcionamento correto |
| Acionamento do LED | Sucesso |
| Alcance do sensor | Aproximadamente 380 mm |

## Próximas ações
- Investigar a limitação de alcance do sensor.
- Ajustar a programação e realizar novos testes.
- Buscar alcançar a distância de detecção desejada.

---

# Semana 8 — 02/11/2026 a 06/11/2026

## Planejado
- Testar novamente a distância de detecção do sensor.
- Utilizar o código disponibilizado pelo professor Filipe Lins.
- Comparar os resultados com os testes da semana anterior.

## Concluído
- Novos testes de alcance realizados.
- Código disponibilizado pelo professor utilizado nos testes.
- Ajustes na programação realizados.
- Funcionamento das ligações confirmado.
- Alcance de detecção aumentado de aproximadamente 380 mm para 1.200 mm.

## Não concluído
- Alcançar os 2.000 mm de distância estimados para a detecção.
- Garantir o funcionamento do sensor na distância desejada em toda a área necessária da pista.

## Problemas ou impedimentos
- Apesar da melhora significativa nos resultados, o sensor ainda não atingiu a distância estimada de 2.000 mm.

| Distância estimada | Distância obtida |
|---|---|
| 2.000 mm | 1.200 mm |

Essa limitação indicou a necessidade de realizar ajustes na pista para que o sensor detecte a passagem do carrinho com maior confiabilidade.

## Decisões técnicas da semana
- Manter as ligações atuais, pois continuam apresentando funcionamento correto.
- Considerar os resultados dos novos testes para definir os ajustes necessários na pista.
- Ajustar uma parte da pista para adequá-la à distância de detecção do sensor.

## Testes realizados
| Teste | Resultado |
|---|---|
| Verificação das ligações | Funcionamento correto |
| Novo teste de alcance | 1.200 mm |
| Comparação com o teste anterior | Melhora de 380 mm para 1.200 mm |

## Próximas ações
- Realizar o ajuste necessário em uma parte da pista.
- Verificar a confiabilidade da detecção na nova configuração.
- Iniciar o desenvolvimento dos códigos responsáveis pela cronometragem.

---

# Semana 9 — 09/11/2026 a 13/11/2026

## Planejado
- Organizar e ajustar o circuito eletrônico no EasyEDA.
- Construir o circuito conforme o projeto desenvolvido.
- Realizar testes para verificar se a montagem estava correta.
- Dar início ao desenvolvimento dos códigos de tempo.

## Concluído
- Ajustes e organização do circuito eletrônico realizados no EasyEDA.
- Circuito desenvolvido e organizado para a montagem.
- Micael realizou a construção e os testes do circuito.
- O circuito construído apresentou resultado positivo, confirmando o funcionamento do projeto desenvolvido no EasyEDA.

## Não concluído
- Desenvolvimento dos códigos responsáveis pela cronometragem, previsto para a próxima etapa.

## Problemas ou impedimentos
- Não foram registrados problemas ou impedimentos durante a construção e os testes do circuito.

## Decisões técnicas da semana
- Manter o circuito desenvolvido no EasyEDA, considerando que sua construção e seus testes apresentaram resultados positivos.
- Dar continuidade ao projeto iniciando o desenvolvimento dos códigos de cronometragem.

## Testes realizados
| Teste | Resultado |
|---|---|
| Construção do circuito | Realizada por Micael |
| Teste do circuito construído | Funcionamento confirmado |
| Verificação do projeto no EasyEDA | Resultado positivo |

## Próximas ações
- Iniciar o desenvolvimento dos códigos de cronometragem.
- Integrar o funcionamento do sensor ao sistema de contagem de tempo.
- Realizar testes para verificar o funcionamento do sistema de cronometragem.

---

# Semana 10 — 16/11/2026 a 20/11/2026

## Planejado
- Nenhuma atividade executada nesta semana.

## Concluído
- Nada concluído.

## Não concluído
- Sem avanço prático devido à falta de reunião da equipe.

## Problemas ou impedimentos
- A equipe não conseguiu se reunir nesta semana.

## Decisões técnicas da semana
- Nenhuma.

## Testes realizados
- Nenhum.

## Próximas ações
- Dar continuidade ao projeto na semana seguinte.

---

# Semana 11 — 23/11/2026 a 27/11/2026

## Planejado
- Dar início e concluir a telemetria.

## Concluído
- Nada concluído.

## Não concluído
- Não conseguimos concluir a telemetria devido às desconexões frequentes.

## Problemas ou impedimentos
- Poucas oportunidades de reunião da equipe durante a semana.
- O sistema ficava conectando e desconectando constantemente.

## Decisões técnicas da semana
- Investigar a causa das quedas de conexão na semana seguinte.

## Testes realizados
| Teste | Resultado |
|---|---|
| Tentativas de conexão contínua | Sem sucesso (desconexões constantes) |

## Próximas ações
- Dar continuidade ao trabalho.
- Resolver a questão da telemetria.
- Fazer a montagem de alguns componentes finais.

---

# Semana 12 — 30/11/2026 a 04/12/2026

## Planejado
- Fazer a montagem do circuito com os três ESP32-C3.
- Fazer as placas PCB.

## Concluído
- Montagem de teste realizada com sucesso em protoboard.

## Não concluído
- Placa PCB (a placa ficou invertida).

## Problemas ou impedimentos
- Semana com muitas provas e trabalhos, reduzindo o tempo disponível da equipe.

## Decisões técnicas da semana
- Corrigir o layout da placa PCB e avançar para a soldagem.

## Testes realizados
- Não foram realizados testes de comunicação nesta semana.

## Próximas ações
- Dar continuidade à construção da placa PCB.
- Fazer os testes de comunicação dos ESP32-C3.

---

# Semana 13 — 07/12/2026 a 11/12/2026

## Planejado
- Fazer a detecção no Node-RED.
- Conectar o Wi-Fi ao ESP32.
- Verificar o posicionamento dos materiais da pista.
- Dar início à soldagem das placas.

## Concluído
- Identificação do Wi-Fi como principal causa dos problemas de comunicação.
- Problema do Wi-Fi solucionado até sexta-feira da mesma semana.
- Início da soldagem das placas (duas placas submetidas ao processo).
- Conclusão parcial dos materiais físicos do projeto.

## Não concluído
- Uma das placas apresentou problemas na soldagem, sendo necessário refazer na semana seguinte.
- Finalização completa da montagem dos materiais físicos (restou apenas o ajuste da placa).
- Verificação do posicionamento final dos materiais na pista.

## Problemas ou impedimentos
- Instabilidade na conexão Wi-Fi no início da semana.
- Uma das placas ESP32-C3 apresentou problemas.
- Falha no processo de soldagem de uma das placas.

## Decisões técnicas da semana
- Investigação da conexão Wi-Fi para identificar a origem das falhas de comunicação.
- Continuidade da montagem física e início da soldagem das placas PCB.
- Necessidade de refazer a soldagem da placa que apresentou falhas.

## Testes realizados
| Teste | Resultado |
|---|---|
| Conexão Wi-Fi ao ESP32-C3 | Conectado com sucesso |
| Detecção no Node-RED | Funcionando corretamente |

## Próximas ações
- Refazer a solda que deu problema na placa.
- Fazer o modelo 3D das caixas e imprimir na impressora 3D.
- Organizar os materiais da pista para o teste final.
- Finalizar o projeto integrador com a competição.

---

# Semana 14 — 14/12/2026 a 18/12/2026

## Planejado
- Finalizar as soldas e concluir toda a parte prática.
- Fazer o modelo das caixas 3D e imprimir.
- Organizar os materiais da pista para o teste final.
- Finalizar a documentação do repositório no GitHub.

## Concluído
- Soldagem das placas finalizada e testada com sucesso.
- Modelo das caixas 3D criado.
- Definição da arquitetura final com **2 checkpoints ativos (Start e Finish)** em ESP32-C3 SuperMini.
- Registro técnico do módulo de **Pitstop** (também testado em ESP32-C3 SuperMini, mas não utilizado na versão final devido a desconexões recorrentes).
- Atualização do `README.md`, criação do `.gitignore` e organização do `firmware/config.h.example` no GitHub.

## Não concluído
- Nenhuma pendência impeditiva para a finalização.

## Problemas ou impedimentos
- Nenhum impedimento registrado nesta semana.

## Decisões técnicas da semana
- Manter apenas os dois checkpoints estáveis (**Start** e **Finish**) na operação final para garantir confiabilidade na cronometragem, documentando o módulo de **Pitstop** apenas como registro de teste.

## Testes realizados
| Teste | Resultado |
|---|---|
| Teste das placas soldadas | Solda funcionando corretamente |
| Teste de estabilidade dos checkpoints | Start e Finish estáveis; Pitstop mantido apenas como teste |

## Próximas ações
- Concluir o upload dos códigos finais e registros visuais no repositório GitHub.
- Finalizar o projeto!
