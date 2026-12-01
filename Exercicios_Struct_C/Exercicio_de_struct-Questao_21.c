#include <stdio.h>
#include <time.h>
#include <stdlib.h>

struct dma
{
    int dia;
    int mes;
    int ano;
};

long diasEntre(struct dma a, struct dma b)
{
    struct tm ta = {0};
    ta.tm_mday = a.dia;
    ta.tm_mon = a.mes - 1;
    ta.tm_year = a.ano - 1900;
    ta.tm_isdst = -1;

    struct tm tb = {0};
    tb.tm_mday = b.dia;
    tb.tm_mon = b.mes - 1;
    tb.tm_year = b.ano - 1900;
    tb.tm_isdst = -1;

    time_t x = mktime(&ta);
    time_t y = mktime(&tb);

    return labs((long)(difftime(x, y) / 86400));
}

int main()
{
    struct dma d1, d2;

    printf("Data 1 (dd mm aaaa): ");
    scanf("%d %d %d", &d1.dia, &d1.mes, &d1.ano);

    printf("Data 2 (dd mm aaaa): ");
    scanf("%d %d %d", &d2.dia, &d2.mes, &d2.ano);

    printf("Dias decorridos: %ld\n", diasEntre(d1, d2));

    return 0;
}