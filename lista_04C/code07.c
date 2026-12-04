#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

int main() {
    int v[3], i;
    double media_arit, media_geom;

    srand(time(NULL));

    printf("Vetor gerado: ");
    for (i = 0; i < 3; i++) {
        v[i] = rand() % 20;
        printf("%d ", v[i]);
    }
    printf("\n");

    media_arit = (v[0] + v[1] + v[2]) / 3.0;
    media_geom = pow((double)(v[0] * v[1] * v[2]), 1.0 / 3.0);

    printf("Media aritmetica: %.2f\n", media_arit);
    printf("Media geometrica: %.2f\n", media_geom);

    return 0;
}