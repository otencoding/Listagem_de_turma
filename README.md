# Listagem de Turma (Exercício de Arrays em C)

Exercício prático sobre **arrays (vetores) e matrizes de caracteres** desenvolvido em linguagem **C**, criado para consolidar a base de lógica de programação, registrar a evolução nos estudos e documentar soluções construídas durante a prática.

## O que o programa faz

- Lê o nome completo e duas notas de **5 alunos** (`QTD_ALUNOS`).
- Calcula a **média individual** de cada estudante e a **média geral da turma**.
- Exibe uma **listagem formatada** no terminal com os nomes alinhados à esquerda e as médias alinhadas à direita.
- Contabiliza e informa quantos alunos ficaram **acima da média da turma**.

## Conceitos praticados

- Declaração e manipulação de **arrays paralelos** (`nota1`, `nota2`, `media`) e **matriz de `char`** (`alunos[QTD_ALUNOS][TAM_NOME]`).
- Leitura segura de strings com `fgets` e remoção da quebra de linha com `strcspn`.
- Limpeza do buffer de entrada (`stdin`) após leituras numéricas com `scanf`.
- Uso de diretivas de pré-processador (`#define`) para centralizar constantes de tamanho.
- Formatação de saída no console com largura fixa (`%-20s` e `%6.2f`).

## Como compilar e executar

Certifique-se de ter um compilador C instalado (como o **GCC**) e execute no terminal, dentro da pasta do projeto:

```bash
gcc main.c -o main
./main
