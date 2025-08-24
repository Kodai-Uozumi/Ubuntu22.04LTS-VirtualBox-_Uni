#include <stdio.h>
int main(void)
{
  int a, b, x;
  puts("一次方程式 ax + b = 0");
  puts("a, bを入力してください。");
  printf("a = ");
  scanf("%d", &a);
  printf("b = ");
  scanf("%d", &b);
  x = -b / a;
  if(a != 0) {
    printf("x = %d\n", x);
  }
  return (0);
}
