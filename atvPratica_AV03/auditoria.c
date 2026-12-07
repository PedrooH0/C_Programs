/*
 AUDITORIA DA FUNCAO randn  (Trabalho individual - AP03)

 Este programa tem um menu com 5 opcoes:
   1 - testa rand()    -> o histograma deve ser PLANO
   2 - testa soma12()  -> o histograma deve ser um SINO
   3 - testa randn()   -> o histograma deve ser um SINO
   4 - programa ORIGINAL da aula (preencherVetor com o operador %)
   5 - programa CORRIGIDO (preencherVetor com divisao)

 Como compilar:  gcc auditoria.c -o auditoria -lm
 Como executar:  ./auditoria
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

#define MAX_ASTERISCOS 60   /* tamanho da maior barra do histograma */
#define MAX_CLASSES 100     /* maximo de classes permitido */


/* ------------------------------------------------------------------
   HISTOGRAMA
   Recebe um vetor de inteiros, o seu tamanho e o numero de classes.
   ------------------------------------------------------------------ */
void histograma(int v[], int n, int classes) {
    int contagem[MAX_CLASSES] = {0};
    int menor = v[0];
    int maior = v[0];

    /* 1) descobre o menor e o maior valor */
    for (int i = 0; i < n; i++) {
        if (v[i] < menor) menor = v[i];
        if (v[i] > maior) maior = v[i];
    }

    /* 2) calcula a largura de cada classe (faixa) */
    double largura = (maior - menor + 1.0) / classes;

    /* 3) conta quantos valores caem em cada classe */
    for (int i = 0; i < n; i++) {
        int c = (int)((v[i] - menor) / largura);
        if (c >= classes) c = classes - 1;
        contagem[c]++;
    }

    /* 4) acha a maior contagem (para escalar as barras) */
    int maiorContagem = 0;
    for (int c = 0; c < classes; c++) {
        if (contagem[c] > maiorContagem) maiorContagem = contagem[c];
    }

    /* 5) imprime uma linha para cada classe */
    printf("\nHistograma (%d valores, %d classes, a maior barra tem %d asteriscos)\n\n",
           n, classes, MAX_ASTERISCOS);
    for (int c = 0; c < classes; c++) {
        double inicio = menor + c * largura;
        double fim = inicio + largura;
        int barra = (int)((double)contagem[c] * MAX_ASTERISCOS / maiorContagem);
        if (contagem[c] > 0 && barra == 0) barra = 1;

        printf("[%4.0f, %4.0f) | ", inicio, fim);
        for (int j = 0; j < barra; j++) printf("*");
        printf(" %d\n", contagem[c]);
    }
    printf("\n");
}


/* ------------------------------------------------------------------
   GERADORES DE NUMEROS (todos com a mesma assinatura de rand)
   ------------------------------------------------------------------ */

/* Funcao dada no enunciado: soma 12 numeros uniformes. */
int soma12(void) {
    double s = 0.0;
    for (int k = 0; k < 12; k++)
        s += rand() / (RAND_MAX + 1.0);
    return (int)(s / 12.0 * RAND_MAX);
}

/* randn ORIGINAL da aula (copiado sem alteracoes). */
int randn(void) {
    static int tem_reserva = 0;
    static double reserva;
    double z;

    if (tem_reserva) {
        tem_reserva = 0;
        z = reserva;
    } else {
        double u1, u2, r, ang;
        do {
            u1 = rand() / (RAND_MAX + 1.0);
        } while (u1 <= 0.0);                 // evita log(0)
        u2 = rand() / (RAND_MAX + 1.0);

        r = sqrt(-2.0 * log(u1));
        ang = 2.0 * M_PI * u2;
        z = r * cos(ang);                    // N(0,1)
        reserva = r * sin(ang);              // segundo valor N(0,1), guardado
        tem_reserva = 1;
    }

    double v = RAND_MAX / 2.0 + z * (RAND_MAX / 6.0);
    if (v < 0) v = 0;
    if (v > RAND_MAX) v = RAND_MAX;
    return (int) v;
}


/* ------------------------------------------------------------------
   preencherVetor
   ------------------------------------------------------------------ */

/* VERSAO ORIGINAL da aula: usa o resto da divisao (%) -> ESTA ERRADA
   para o randn, porque destroi o formato de sino. */
void preencherVetorOriginal(int *p, int t, int i, int q, int (*fg)(void)) {
    for (int k = 0; k < t; k++) {
        *(p + k) = i + fg() % q;
    }
}

/* VERSAO CORRIGIDA: transforma o valor de [0, RAND_MAX] em um valor de
   [0, q-1] por proporcao (divisao), sem usar %. */
void preencherVetorCorrigido(int *p, int t, int i, int q, int (*fg)(void)) {
    for (int k = 0; k < t; k++) {
        *(p + k) = i + (int)((double)fg() / ((double)RAND_MAX + 1.0) * q);
    }
}


/* ------------------------------------------------------------------
   PROGRAMA PRINCIPAL
   ------------------------------------------------------------------ */
int main(void) {
    int opcao, n, classes, q, semente;

    printf("=== AUDITORIA DA FUNCAO randn ===\n\n");
    printf("Escolha o que deseja executar:\n");
    printf("  1 - Testar rand()    (o histograma deve ser PLANO)\n");
    printf("  2 - Testar soma12()  (o histograma deve ser um SINO)\n");
    printf("  3 - Testar randn()   (o histograma deve ser um SINO)\n");
    printf("  4 - Programa ORIGINAL da aula (preencherVetor com %%)\n");
    printf("  5 - Programa CORRIGIDO (preencherVetor com divisao)\n");
    printf("Digite o numero da opcao (1 a 5): ");
    scanf("%d", &opcao);
    if (opcao < 1 || opcao > 5) {
        printf("Opcao invalida. Execute novamente e digite um numero de 1 a 5.\n");
        return 1;
    }

    printf("Quantidade de valores do vetor (use 10000 ou mais, maximo 1000000): ");
    scanf("%d", &n);
    if (n < 1 || n > 1000000) {
        printf("Quantidade invalida. Digite um valor entre 1 e 1000000.\n");
        return 1;
    }

    printf("Numero de classes do histograma (de 1 a %d, sugestao: 10): ", MAX_CLASSES);
    scanf("%d", &classes);
    if (classes < 1 || classes > MAX_CLASSES) {
        printf("Numero de classes invalido. Digite um valor entre 1 e %d.\n", MAX_CLASSES);
        return 1;
    }

    q = 10;
    if (opcao == 4 || opcao == 5) {
        printf("Valor de q: os numeros do vetor ficam entre 0 e q-1 (na aula foi 10): ");
        scanf("%d", &q);
        if (q < 1 || q > 100000) {
            printf("Valor de q invalido. Digite um valor entre 1 e 100000.\n");
            return 1;
        }
    }

    printf("Semente do sorteio (digite 0 para usar a hora atual): ");
    scanf("%d", &semente);
    if (semente == 0) semente = (int)time(NULL);
    srand(semente);
    printf("Semente usada: %d (digite este valor para repetir o mesmo resultado)\n", semente);

    int *v = (int *)malloc(n * sizeof(int));
    if (v == NULL) {
        printf("Nao ha memoria disponivel.\n");
        return 1;
    }

    if (opcao >= 1 && opcao <= 3) {
        /* Testes dos geradores. Escolhe o gerador por ponteiro de funcao. */
        int (*gerador)(void);
        if (opcao == 1) gerador = rand;
        else if (opcao == 2) gerador = soma12;
        else gerador = randn;

        /* Os valores vao de 0 a RAND_MAX (numeros muito grandes).
           Dividimos para que fiquem entre 0 e 99 (sem usar %). */
        int divisor = RAND_MAX / 100 + 1;
        for (int k = 0; k < n; k++) {
            v[k] = gerador() / divisor;
        }

        if (opcao == 1) printf("\nTESTE: rand() (esperado: histograma PLANO)");
        if (opcao == 2) printf("\nTESTE: soma12() (esperado: histograma em SINO)");
        if (opcao == 3) printf("\nTESTE: randn() da aula (esperado: histograma em SINO)");
    }

    if (opcao == 4) {
        preencherVetorOriginal(v, n, 0, q, randn);
        printf("\nPROGRAMA ORIGINAL DA AULA (randn com %%), q = %d", q);
    }

    if (opcao == 5) {
        preencherVetorCorrigido(v, n, 0, q, randn);
        printf("\nPROGRAMA CORRIGIDO (randn com divisao), q = %d", q);
    }

    histograma(v, n, classes);

    free(v);
    return 0;
}
