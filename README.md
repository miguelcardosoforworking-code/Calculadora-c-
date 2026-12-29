# Calculadora em C++

Projeto de uma calculadora de terminal desenvolvida em C++. O programa permite realizar as quatro operacoes aritmeticas basicas a partir de dois numeros informados pelo usuario.

## Funcionalidades

- Soma.
- Subtracao.
- Multiplicacao.
- Divisao.
- Validacao da opcao selecionada.
- Verificacao das entradas numericas.
- Protecao contra divisao por zero.

## Tecnologias

- Linguagem: C++
- Biblioteca padrao: `iostream`
- Compilador recomendado: G++ (GCC)

## Como compilar

Com o G++ instalado, abra o terminal na pasta do projeto e execute:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic calculadora.cpp -o calculadora
```

## Como executar

No Linux ou macOS:

```bash
./calculadora
```

No Windows, pelo terminal:

```powershell
.\calculadora.exe
```

## Como usar

1. Execute o programa.
2. Escolha uma operacao digitando um numero de 1 a 4.
3. Informe o primeiro numero.
4. Informe o segundo numero.
5. Consulte o resultado exibido no terminal.

## Estrutura do repositorio

```text
Calculadora-c-/
|-- calculadora.cpp
|-- README.md
```

## Objetivo de aprendizado

Este projeto pratica conceitos fundamentais de C++, incluindo entrada e saida com `cin` e `cout`, variaveis, operadores aritmeticos, estruturas condicionais, `switch` e validacao de dados.

---

Projeto desenvolvido como parte dos estudos de programacao em C++.
