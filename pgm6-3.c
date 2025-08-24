#include <stdio.h>
int main(void)
{
  int i, amari;
  for(i = 1; i <= 50; i++){
    amari = i % 5;
    if(amari == 0){
      printf("%d\n", i);
    }
    else{
      printf("%d\t", i);
    }
  }
  return (0);
}
