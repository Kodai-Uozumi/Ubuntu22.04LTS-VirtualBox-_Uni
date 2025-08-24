#include <stdio.h>
int main(void)
{
  int i;
  for(i = 0; i < 3; i++) printf("%d\t", i);
  printf("%d\n", i);
  while(i--) printf("%d\t", i);
  printf("%d\n", i);
  return(0);
}
