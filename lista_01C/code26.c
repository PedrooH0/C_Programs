#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c, media_arit, media_geom;

    printf("Digite três números:\n");
    scanf("%lf %lf %lf", &a, &b, &c);

    media_arit = (a + b + c) / 3.0;
    media_geom = pow(a * b * c, 1.0 / 3.0);

    printf("Média aritmética: %.2f\n", media_arit);
    printf("Média geométrica: %.2f\n", media_geom);

    return 0;
}