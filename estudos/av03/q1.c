#include <stdio.h>
#include <stdlib.h>

#define nomeCarac 50

typedef struct{
    float preco;
    char nome[nomeCarac];
} Produto;


Produto maiorPreco(Produto *conjunto, int quant){

  Produto maior = conjunto[0];

  for(int i = 1; i<quant;i++){
    if(conjunto[i].preco > maior.preco){
      maior = conjunto[i];
    }
  }
  return maior;
}

int main(int argc, char **argv){

  if (argc != 2){
    printf("Formato esperado:\n%s <quantidade de produtos>\n",*argv);
    return 1;
  }


  int quant = atoi(*(argv+1));
  if (quant <= 0){
    puts("valor inválido, tente novamente");
    return 1;
  }

  Produto *produtos = (Produto *) malloc(quant + sizeof(Produto));

  if (produtos == NULL){
    puts("erro de alocação de memória\n");
    return 1;
  }

  for(int i = 0; i < quant; i++){
    printf("Digite o nome do produto %d:\n",i+1);
    fgets(produtos[i].nome, nomeCarac, stdin);
    printf("Digite o preço do produto %d:\n",i+1);
    scanf("%f",&produtos[i].preco);
    getchar();
  }

  Produto resultado = maiorPreco(produtos,quant);
  printf("Produto: %s | Preço: %.2f\n", resultado.nome, resultado.preco);
  



  free(produtos);
  return 0;
  

}