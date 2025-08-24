#include <stdio.h>
int main(void)
{
  char name = 'k';
  int num = 20;
  printf("%c %d\n", name, num);
  printf("%p %p\n", &name, &num);
  return(0);
}
