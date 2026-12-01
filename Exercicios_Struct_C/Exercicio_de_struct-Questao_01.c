#include <stdio.h>
#include <string.h>

typedef struct
{
    int hora, min, seg;
} Horario;

typedef struct
{
    int dia, mes, ano;
} Data;

typedef struct
{
    Data data;
    Horario horario;
    char texto[100];
} Compromisso;

int main()
{
    Compromisso c = {{25, 12, 2024}, {10, 30, 0}, "Almoço"};

    printf("Antes: %02d/%02d/%04d %02d:%02d:%02d - %s\n",
           c.data.dia, c.data.mes, c.data.ano,
           c.horario.hora, c.horario.min, c.horario.seg, c.texto);

    c.data.dia = 26;
    c.horario.hora = 20;
    strcpy(c.texto, "Jantar");

    printf("Depois: %02d/%02d/%04d %02d:%02d:%02d - %s\n",
           c.data.dia, c.data.mes, c.data.ano,
           c.horario.hora, c.horario.min, c.horario.seg, c.texto);

    return 0;
}