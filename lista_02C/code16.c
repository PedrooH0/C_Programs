#include <stdio.h>
#include <stdlib.h>

int main(){
  int soma3 = 0, soma5 = 0;

  for(int i = 0; i <= 200; i++){
    if(i <= 100 && i % 3 == 0){
      soma3 += i;
    }
    if(i > 100 && i <= 200 && i % 5 == 0){
      soma5 += i;
    }
  }

  printf("Somatorio divisiveis por 3 em [0,100]: %d\n", soma3);
  printf("Somatorio divisiveis por 5 em ]100,200]: %d\n", soma5);

  return 0;
}