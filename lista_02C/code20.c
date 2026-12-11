#include <stdio.h>
#include <stdlib.h>

int main(){
  int fat;

  for(int i = 1; i <= 10; i++){
    if(i % 2 != 0){
      fat = 1;
      for(int j = 1; j <= i; j++){
        fat *= j;
      }
      printf("%d! = %d\n", i, fat);
    }
  }

  return 0;
}