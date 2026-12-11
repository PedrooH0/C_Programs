#include <stdio.h>
#include <stdlib.h>

int main(){
  unsigned char x, y, vet[256];
  int idx;

  puts("Digite o valor de X (0 a 255):");
  scanf("%hhu", &x);

  do{
    puts("Digite o valor de Y (>= 5):");
    scanf("%hhu", &y);
  }while(y < 5);

  for(int i = 0; i < 256; i++){
    vet[i] = i;
  }

  for(int i = y - 4; i <= y + 4; i++){
    if(i != y && i >= 0 && i < 256){
      idx = i < y ? (i - (y - 4)) : (i - (y - 3));
      vet[i] = (vet[i] & ~1) | ((x >> idx) & 1);
    }
  }

  for(int i = y - 4; i <= y + 4; i++){
    if(i >= 0 && i < 256){
      printf("Pos %d: valor = %u (LSB = %u)\n", i, vet[i], vet[i] & 1);
    }
  }

  return 0;
}