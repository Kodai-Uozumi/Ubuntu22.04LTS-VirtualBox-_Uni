#include <stdio.h>
int main(void)
{
  int i;
  int va[] = {15, 20, 30, 0, 0};
  int vb[5];
  puts("va vb");
  puts("-------");
  for(i = 0; i < 5; i++){
    vb[i] = va[i];
    printf("%2d %2d\n", va[i], vb[i]);
  }
  return (0);
}
  
  
