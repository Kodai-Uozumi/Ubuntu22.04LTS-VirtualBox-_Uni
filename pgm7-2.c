#include <stdio.h>
int main(void)
{
  int i;
  int vc[5];
  for(i = 0; i < 5; i++){
    vc[i] = i;
    printf("vc[%d] = %d\n", i, i);
  }
  return (0);
}
