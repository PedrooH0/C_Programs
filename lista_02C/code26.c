#include <stdio.h>
#include <stdlib.h>

int main(){
  int temp;

  puts("Decimal\tBinario\t\tOctal\tHex");
  for(int i = 1; i <= 256; i++){
    printf("%d\t", i);

    temp = i;
    for(int bit = 8; bit >= 0; bit--){
      printf("%d", (temp >> bit) & 1);
    }

    printf("\t%o\t%X\n", i, i);
  }

  return 0;
}