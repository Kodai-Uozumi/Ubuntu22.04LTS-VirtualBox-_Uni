#include <stdio.h>
int main(void)
{
  char name = 'k', *ptr1;
  int num = 20, *ptr2;
  ptr1 = &name;
  ptr2 = &num;
  printf("%c %d\n", name, num);
  return(0);
}
