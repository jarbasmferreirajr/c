# Introdução à Programação: IFSC Gaspar

Exercícios em C da unidade curricular Introdução à Programação, do curso de Análise e Desenvolvimento de Sistemas do IFSC câmpus Gaspar, com o Prof. Saulo Vargas, em 2025. As respostas foram entregues em documentos, e o código de cada questão está aqui num arquivo próprio.

## Conteúdo

| Pasta ou arquivo | O que tem |
|---|---|
| [Do_While](Do_While) | Laços com `do while`: urna eletrônica, Fibonacci, jogo de adivinhação, MDC e MMC, e pedra, papel e tesoura com placar |
| [Switch_Case](Switch_Case) | Decisões com `switch case`: dia da semana do nascimento, dias do mês, vogal ou consoante, calculadora, e pedra, papel e tesoura |
| [Matrizes](Matrizes) | Matrizes: ocupação de um hotel, notas e médias, menor preço, diagonais, somas, custo de um itinerário e clientes por semana |
| `EaD_2-Calculadora_de_Fracoes.c` | Atividade Avaliativa EaD 2: soma, subtrai, multiplica e divide duas frações, recusa denominador zero e repete enquanto o usuário quiser |
| `Trabalho-Pesquisa_de_Satisfacao.c` | Trabalho da disciplina: pesquisa de satisfação com quatro perguntas (sexo, satisfação, recomendação e principal motivo), repetida até o usuário encerrar, com um relatório dos totais no fim |

A Atividade Avaliativa EaD 1, que descobre o dia da semana de uma data de nascimento com validação da data, está em [Exercicios_Avulsos_em_C](../Exercicios_Avulsos_em_C), no arquivo `Exercicio_Qual_dia_da_semana_que_voce_nasceu.c`.

## Como compilar e executar

No PowerShell, dentro da pasta do arquivo, com o GCC do MSYS2 (UCRT64):

```powershell
gcc -Wall -Wextra -fexec-charset=CP850 EaD_2-Calculadora_de_Fracoes.c -o EaD_2-Calculadora_de_Fracoes.exe
.\EaD_2-Calculadora_de_Fracoes.exe
```

A calculadora de frações lê a conta numa linha só, no formato `numerador denominador operação numerador denominador`. Por exemplo, `1 2 + 1 3` calcula 1/2 + 1/3 e mostra `1/2 + 1/3 = 5/6`.

A opção `-fexec-charset=CP850` faz os acentos aparecerem corretamente no console do Windows. Em Linux ou macOS, ela pode ser retirada.
