#include <stdio.h>
#include <math.h>

int main() {
    double x1, y1, x2, y2, d;

    printf("Digite os valores de x1, y1, x2 e y2:\n");
    scanf("%lf %lf %lf %lf", &x1, &y1, &x2, &y2);

    d = sqrt((x2 - x1) * (x2 - x1) + (y2 - y1) * (y2 - y1));

    printf("Distância: %.2f\n", d);

    return 0;
}