# 💰 Algoritmo de Troco Ótimo (Greedy Change-Making)

## 📌 Descrição
Este algoritmo tem como objetivo calcular a **menor quantidade possível de moedas** para representar um valor de troco, utilizando uma abordagem **gulosa (greedy)**.

A estratégia consiste em, a cada etapa, escolher **a maior moeda possível** que não ultrapasse o valor restante — uma decisão local que leva a uma solução global ótima (em sistemas monetários canônicos).

---

## ⚙️ Estratégia
O algoritmo segue os seguintes passos:

1. Ordena as moedas em ordem decrescente.
2. Para cada moeda:
   - Calcula quantas vezes ela cabe no valor restante.
   - Subtrai o valor correspondente.
3. Repete até que o valor restante seja zero.

---

## 🧠 Fundamentação
Este algoritmo utiliza o paradigma **Greedy**, caracterizado por:
- Escolhas locais ótimas em cada etapa.
- Baixo custo computacional.
- Eficiência prática em sistemas onde o conjunto de moedas garante optimalidade (ex: sistemas monetários reais como BRL, USD).

⚠️ **Observação:** Nem todo conjunto de moedas garante que a abordagem gulosa produza a solução ótima.

## 🚀 Aplicações
- Sistemas de pagamento (PDV)
- Caixas automáticos
- Otimização de recursos discretos
- Problemas clássicos de algoritmos
