/*
 Exercício 16/11 : Modifique a função preencherVetor para que a função rand seja fornecida por parâmetro.
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

#define INI 0 
#define QTD 100

int *alocarMemoria(int *const, int);
int randn(void);
void preencherVetor(int *const p, int pos_inicial, int t, int i, int q, int (*fg)());
void exibirVetor(const int *const, int);

int getMaiorValor(const int *const, const int);
int getMenorValor(const int *const, const int);

int getValor( int (*pF) (const int *, const int), const int *const, const int);

//Nas versões de gcc atuais parênteses vazios passaram a significar void, assim é necessário especificar os tipos dos parâmetros
typedef int (*Func)(const int *, const int);

int main(int argc, char **argv){
	
	if (argc!=3){
        printf("Formato:\n\t\t %s <tamanhoVetor> <0:maior|1:menor>\n\n",*argv);
        exit(1);
    }

    const int n = atoi(*(argv+1));
    const int op = atoi(*(argv+2));

    // Alocação de memória
    int *const px = alocarMemoria(NULL, n);
    srand(time(NULL));
    // preencherVetor(px, 0, n, 0, 10, rand);
    preencherVetor(px, 0, n, 0, 10, randn);
    puts("Vetor gerado : ");
    exibirVetor(px, n);

    Func v[] = {getMaiorValor, getMenorValor};
	
    int valor = getValor(v[op], px, n);

    printf("\n");
    printf("Valor: %d\n", valor);

	// calcular( v[op], n1, n2, &r);
	// printf("resultado = %d\n",r);

	return 0;
}

int *alocarMemoria(int *const p, int t){
    int *pr;
    if (!(pr = (int*) realloc(p, t * sizeof(int)))){
        puts("Não há memória disponível. ");
        exit(1);
    }
    return pr;
}

/*
 Mesma assinatura de rand: int randn(void).
 Retorna um inteiro em [0, RAND_MAX] distribuído normalmente (Box-Muller),
 com média RAND_MAX/2 e desvio padrão RAND_MAX/6 (±3σ cobre todo o intervalo;
 valores fora são limitados às extremidades).
*/
int randn(void){
    static int tem_reserva = 0;
    static double reserva;
    double z;

    if (tem_reserva){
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

void preencherVetor(int *const p, int pos_inicial, int t, int i, int q, int (*fg)()){
    for (int k=pos_inicial; k<t; k++){
        *(p+k) = i + fg()%q;
    }
}

void exibirVetor(const int *const p, int t){
    for (int k=0; k<t; k++){
        printf("[%p] %d\n",p+k, *(p+k));
    }
}

int getMaiorValor(const int *const p, const int t){
    int v;
    v = *p;
    for (int k=0; k<t; k++) v = (v < *(p+k))?*(p+k):v;
    return v;    
}

int getMenorValor(const int *const p, const int t){
    int v;
    v = *p;
    for (int k=0; k<t; k++) v = (v > *(p+k))?*(p+k):v;
    return v;
}    

int getValor( int (*pF) (const int *, const int), const int *const p, const int t){
	return (*pF)(p,t);
}