#include <stdio.h>
#include <math.h>

struct Polar
{
    float r, a;
};

struct Cartesiana
{
    float x, y;
};

int main()
{
    struct Polar p;
    struct Cartesiana c;

    printf("Raio r: ");
    scanf("%f", &p.r);
    printf("Ângulo a em radianos: ");
    scanf("%f", &p.a);

    c.x = p.r * cos(p.a);
    c.y = p.r * sin(p.a);

    printf("Coordenadas cartesianas: x = %.2f, y = %.2f\n", c.x, c.y);

    return 0;
}