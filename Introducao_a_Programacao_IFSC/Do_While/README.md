# Do While

Respostas da atividade "Estrutura de decisão: comando do while", de [Introdução à Programação](..) no IFSC Gaspar.

## Lista de exercícios

| Arquivo | O que faz |
|---|---|
| `Questao_1-Urna_Eletronica.c` | Urna com três candidatos, voto nulo e voto branco. A opção 6 encerra a votação e mostra os votos, as porcentagens e o vencedor |
| `Questao_2-Fibonacci.c` | Mostra os N primeiros termos da sequência de Fibonacci e pede N de novo enquanto ele não for positivo |
| `Questao_3-Jogo_de_Adivinhacao.c` | O programa sorteia um número de 0 a 99, diz se cada palpite é maior ou menor, conta as tentativas e oferece outra partida |
| `Questao_4-MDC_e_MMC.c` | Calcula o MDC de dois inteiros positivos pelo algoritmo de Euclides e, a partir dele, o MMC |
| `Questao_5-Pedra_Papel_Tesoura.c` | Partidas de pedra, papel e tesoura com placar, repetidas enquanto o jogador quiser. A jogada do computador também é digitada |

## Como compilar e executar

No PowerShell, dentro desta pasta, com o GCC do MSYS2 (UCRT64):

```powershell
gcc -Wall -Wextra -fexec-charset=CP850 Questao_1-Urna_Eletronica.c -o Questao_1-Urna_Eletronica.exe
.\Questao_1-Urna_Eletronica.exe
```

A opção `-fexec-charset=CP850` faz os acentos aparecerem corretamente no console do Windows. Em Linux ou macOS, ela pode ser retirada.
