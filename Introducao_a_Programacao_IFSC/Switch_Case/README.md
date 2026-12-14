# Switch Case

Respostas da atividade "Estrutura de decisão: comando switch case", de [Introdução à Programação](..) no IFSC Gaspar.

## Lista de exercícios

| Arquivo | O que faz |
|---|---|
| `Questao_1-Dia_da_Semana_do_Nascimento.c` | Lê uma data de nascimento no formato `dd mm aaaa` e diz em que dia da semana ela caiu |
| `Questao_2-Dias_do_Mes.c` | Informa quantos dias tem o mês digitado, de 1 a 12, lembrando que fevereiro depende do ano bissexto |
| `Questao_3-Vogal_ou_Consoante.c` | Diz se a letra digitada, maiúscula ou minúscula, é vogal ou consoante |
| `Questao_4-Calculadora.c` | Lê uma conta no formato `número operação número`, como `3 * 4`, e mostra o resultado, sem dividir por zero |
| `Questao_5-Pedra_Papel_Tesoura.c` | Uma rodada de pedra, papel e tesoura, com as duas jogadas digitadas |

## Como compilar e executar

No PowerShell, dentro desta pasta, com o GCC do MSYS2 (UCRT64):

```powershell
gcc -Wall -Wextra -fexec-charset=CP850 Questao_1-Dia_da_Semana_do_Nascimento.c -o Questao_1-Dia_da_Semana_do_Nascimento.exe
.\Questao_1-Dia_da_Semana_do_Nascimento.exe
```

A opção `-fexec-charset=CP850` faz os acentos aparecerem corretamente no console do Windows. Em Linux ou macOS, ela pode ser retirada.
