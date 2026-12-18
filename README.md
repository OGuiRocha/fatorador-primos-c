# Fatorador de Números Primos em C

![Linguagem](https://img.shields.io/badge/linguagem-C-00599C?style=flat&logo=c&logoColor=white)
![Status](https://img.shields.io/badge/status-concluído-brightgreen)

> Programa de linha de comando desenvolvido em C que realiza a decomposição de números inteiros em fatores primos, exibindo o resultado em notação exponencial (`a^b * c`).

## Sobre o projeto
Este projeto foi criado para automatizar a fatoração de números inteiros maiores que 1 em fatores primos. Além de resolver o problema matemático, o código foi modularizado em funções específicas e utiliza passagem por referência (ponteiros) para contabilizar a multiplicidade de cada fator.

## Demonstração
Exemplo de execução no terminal:

```text
Which number you want to factor? 120
-> 2^3 * 3 * 5
Do you want to factor another number? (Y/N) n
```

*(Dica: no editor do GitHub, pode arrastar uma captura de ecrã real do seu terminal para aqui para ficar ainda mais visual!)*

## Funcionalidades
- [x] **Validação de entrada:** rejeita números menores ou iguais a 1 até que um valor válido seja introduzido (`scanNum`).
- [x] **Procura de divisores:** encontra o menor fator primo divisor do número atual (`searchDivider`).
- [x] **Notação exponencial limpa:** agrupa fatores repetidos com expoente (`2^3`) e omite o expoente quando aparece apenas uma vez (`3`) (`divideNum`).
- [x] **Execução contínua:** permite fatorar múltiplos números em sequência com condição explícita de paragem (`Y/N`).

## Como o código está estruturado
- `scanNum()`: lê o número do utilizador e garante que seja maior que `1`.
- `searchDivider(int N)`: percorre a partir de `2` para encontrar o menor divisor de `N`.
- `divideNum(int A, int B, int* vezes)`: divide o número pelo fator encontrado, conta quantas vezes a divisão ocorreu usando um ponteiro e imprime o termo formatado.
- `main()`: gere o ciclo principal de repetição e a formatação do separador (`*`) entre os fatores.

## Tecnologias utilizadas
- **Linguagem:** C (`stdio.h`)
- **Compilador:** GCC
- **Editor:** VS Code

## Como executar localmente

Clone o repositório:
```bash
git clone [https://github.com/OGuiRocha/fatorador-primos-c.git](https://github.com/OGuiRocha/fatorador-primos-c.git)
```

Entre na pasta e compile o ficheiro:
```bash
cd fatorador-primos-c
gcc fat.c -o fat
./fat
```

## O que pratiquei com este projeto
- Modularização de código com funções em C
- Uso de **ponteiros** para atualizar variáveis fora do âmbito da função (`int* vezes`)
- Estruturas de repetição com condições explícitas de saída
- Validação de entradas do utilizador no terminal

## Autor
Feito por **Guilherme Rocha** — [LinkedIn](https://www.linkedin.com/in/guilhermerocha0)

