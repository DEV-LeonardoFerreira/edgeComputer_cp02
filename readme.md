# Sistema Inteligente de Monitoramento Ambiental – Open Source Consulting 🍷

## Link para os vídeos no Youtube:
- https://youtu.be/Y_iQjzRrj3M?si=Qp47I0pAIoK7ljQc

---

## Link para acesso do Projeto no Tinkercad:
- https://www.tinkercad.com/things/bq1Fb0Xv6tv-cp2-edge-vinharia-agnello/editel?returnTo=https%3A%2F%2Fwww.tinkercad.com%2Fdashboard

---

# 📝 Descrição do Projeto

Este projeto foi desenvolvido pela **Open Source Consulting** para atender às necessidades da **Vinheria Agnello**, criando um sistema inteligente responsável pelo monitoramento contínuo das condições ambientais que impactam diretamente a conservação dos vinhos.

A solução foi construída utilizando **Arduino Uno** e realiza monitoramento simultâneo de:

- Luminosidade
- Temperatura
- Umidade

Os dados são exibidos em um **Display LCD I2C** e o sistema gera alertas visuais e sonoros quando detecta condições inadequadas.

O ambiente é classificado em três estados:

🟢 Adequado  
🟡 Alerta  
🔴 Condição Crítica  

---

# ⚙️ Funcionalidades

## 🟢 Estado Adequado
Condições consideradas aceitáveis.

### Comportamento:
- LED Verde ligado
- LCD indicando condição adequada
- Buzzer desligado

### Valores:
- Luz → até **480**
- Temperatura → até **200°C**
- Umidade → até **15%**

---

## 🟡 Estado de Alerta
Condição que exige atenção.

### Comportamento:
- LED Amarelo ligado
- LCD exibindo alerta
- Sem acionamento do buzzer

### Valores:
- Luz → até **560**
- Temperatura → até **330°C**
- Umidade → até **23%**

---

## 🔴 Estado Crítico
Condição considerada inadequada.

### Comportamento:
- LED Vermelho ligado
- Buzzer ativado por **3 segundos**
- LCD exibindo mensagem crítica

### Valores:
- Luz → acima de **560**
- Temperatura → acima de **330°C**
- Umidade → acima de **23%**

---

# 🖥️ Interface do LCD

### Inicialização

```text
 OPEN SOURCE
  Vinheria
```

### Tela de Luminosidade

```text
LUZ ADEQUADA
LED VERDE
```

### Tela de Temperatura

```text
TEMP ALERTA
T=330C
```

### Tela de Umidade

```text
UMID CRITICA
U=26%
```

---

# 🛠️ Componentes Utilizados

- 1x Arduino Uno R3
- 1x Display LCD 16x2 I2C
- 1x Sensor LDR
- 1x Sensor TMP36
- 1x Potenciômetro (simulação da umidade)
- 3x LEDs
- 3x Resistores 220Ω
- 1x Buzzer Piezo
- Protoboard
- Jumpers

---

# 💻 Tecnologias Utilizadas

- Linguagem C
- Linguagem C++
- Arduino Framework
- Simulador Tinkercad

### Biblioteca utilizada:

```cpp
#include <Adafruit_LiquidCrystal.h>
```

---

# 🔌 Arquitetura de Portas

| Componente | Porta |
|-----------|-------|
| Sensor LDR | A0 |
| Sensor Umidade | A1 |
| Sensor Temperatura | A2 |
| LED Verde | D10 |
| LED Amarelo | D11 |
| LED Vermelho | D12 |
| Buzzer | D13 |
| LCD I2C | SDA / SCL |

---

# 🚀 Instruções para Reprodução

## 1. Montagem

Conecte:

- LDR → A0
- Potenciômetro → A1
- TMP36 → A2
- LCD → SDA / SCL
- LED Verde → D10
- LED Amarelo → D11
- LED Vermelho → D12
- Buzzer → D13

---

## 2. Configuração

- Abra o projeto no Tinkercad
- Copie o código do sistema
- Inicie a simulação

---

## 3. Execução

Durante a execução:

- Observe as mudanças no LCD
- Acompanhe os LEDs
- Escute o buzzer em condição crítica
- Utilize o Monitor Serial para visualizar as leituras

---

# 📈 Resultado Esperado

O sistema deverá:

✅ Monitorar luminosidade  
✅ Monitorar temperatura  
✅ Monitorar umidade  
✅ Atualizar LCD automaticamente  
✅ Acionar LEDs conforme estado  
✅ Emitir alerta sonoro em condição crítica  

---

# 👨‍💻 Equipe

**Open Source Consulting**

Projeto desenvolvido para a **Vinheria Agnello**.