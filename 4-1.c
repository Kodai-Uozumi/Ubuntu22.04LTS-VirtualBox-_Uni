#include <stdio.h>
void x(int *y, int *z) 
{
  int c;
  c = *y;
  *y = *z;
  *z = c;
}
int main(void)
{
  int a, b;
  scanf("%d", &a);
  scanf("%d", &b);
  x(&a, &b);
  printf("%d %d\n", a, b);
  return(0);
}
