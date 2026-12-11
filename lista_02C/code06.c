#include <stdio.h>
#include <stdlib.h>

int main(){
  int voto, conf, paulo = 0, renata = 0, branco = 0, nulo = 0, total = 0;

  puts("Digite o voto (5-Paulo, 7-Renata, 0-Branco, negativo-Encerrar):");
  scanf("%d", &voto);

  while(voto >= 0){
    puts("Confirma o voto? (1-Sim / 0-Nao):");
    scanf("%d", &conf);

    if(conf == 1){
      if(voto == 5){
        paulo++;
      }else if(voto == 7){
        renata++;
      }else if(voto == 0){
        branco++;
      }else{
        nulo++;
      }
      total++;
    }

    puts("Digite o voto (5-Paulo, 7-Renata, 0-Branco, negativo-Encerrar):");
    scanf("%d", &voto);
  }

  if(total > 0){
    printf("Paulo: %.2f%%\n", (paulo * 100.0) / total);
    printf("Renata: %.2f%%\n", (renata * 100.0) / total);
    printf("Brancos: %.2f%%\n", (branco * 100.0) / total);
    printf("Nulos: %.2f%%\n", (nulo * 100.0) / total);

    if(paulo > renata){
      puts("Candidato eleito: Paulo");
    }else if(renata > paulo){
      puts("Candidato eleito: Renata");
    }else{
      puts("Empate entre Paulo e Renata");
    }
  }else{
    puts("Nenhum voto computado.");
  }

  return 0;
}