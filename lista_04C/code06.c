#include <stdio.h>
#include <string.h>

int main() {
    char texto[100];
    int i, tamanho;

    printf("Digite uma string: ");
    scanf(" %[^\n]", texto);

    tamanho = strlen(texto);

    printf("String invertida: ");
    for (i = tamanho - 1; i >= 0; i--) {
        printf("%c", texto[i]);
    }
    printf("\n");

    return 0;
}