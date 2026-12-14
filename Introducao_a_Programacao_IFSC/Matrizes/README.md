# Matrizes

Respostas dos exercícios do material de matrizes, de [Introdução à Programação](..) no IFSC Gaspar.

## Lista de exercícios

| Arquivo | O que faz |
|---|---|
| `Questao_1-Ocupacao_do_Hotel.c` | Mapa de um hotel com 5 andares e 10 quartos por andar: imprime a matriz e muda a situação de um quarto (de 0 a 3) |
| `Questao_2-Notas_dos_Alunos.c` | Lê três notas de 20 alunos, guarda a média na quarta coluna da matriz e mostra tudo |
| `Questao_3-Menor_Preco_por_Produto.c` | Lê o preço de 15 produtos em 3 lojas e mostra em qual loja cada produto é mais barato |
| `Questao_4-Somas_das_Diagonais.c` | Numa matriz 5x5, soma as diagonais principal e secundária, os elementos acima da principal e os abaixo da secundária |
| `Questao_5-Matriz_4x5.c` | Lê uma matriz 4x5, mostra a matriz, a soma de todos os elementos e a soma de cada coluna |
| `Questao_6-Custo_do_Itinerario.c` | Calcula o custo de um itinerário entre 4 cidades a partir de uma matriz fixa de custos entre elas |
| `Questao_7-Clientes_por_Semana.c` | Clientes atendidos em 6 dias de cada semana: total, média geral, dias acima da média e o dia de menor movimento de cada semana |

## Como compilar e executar

No PowerShell, dentro desta pasta, com o GCC do MSYS2 (UCRT64):

```powershell
gcc -Wall -Wextra -fexec-charset=CP850 Questao_1-Ocupacao_do_Hotel.c -o Questao_1-Ocupacao_do_Hotel.exe
.\Questao_1-Ocupacao_do_Hotel.exe
```

A opção `-fexec-charset=CP850` faz os acentos aparecerem corretamente no console do Windows. Em Linux ou macOS, ela pode ser retirada.
