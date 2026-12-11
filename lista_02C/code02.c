#include <stdio.h>
#include <stdlib.h>

int main(){
  int dia;

  do{
    puts("Digite um numero (1-7) ou 0 para sair:");
    scanf("%d", &dia);

    if(dia != 0){
      switch(dia){
        case 1:
          puts("domingo");
          break;
        case 2:
          puts("segunda");
          break;
        case 3:
          puts("terca");
          break;
        case 4:
          puts("quarta");
          break;
        case 5:
          puts("quinta");
          break;
        case 6:
          puts("sexta");
          break;
        case 7:
          puts("sabado");
          break;
        default:
          puts("Número de dia não válido");
          break;
      }
    }
  }while(dia != 0);

  return 0;
}