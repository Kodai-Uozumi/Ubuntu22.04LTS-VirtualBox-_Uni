#include <stdio.h>

int main(void)
{
  int idata = 2048;
  double ddata = 12.345;
  char moji = 'A';
  printf("%d\n", idata);
  printf("%8d\n", idata);
  printf("%-8d\n", idata);
  printf("%9.6f\n", ddata);
  printf("%10.5f\n", ddata);
  printf("%-10.5f\n", ddata);
  printf("%c\n", moji);

  return (0);
}
