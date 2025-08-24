#include <stdio.h>
void hanoi(int n, int a, int b, int c)
{
  if(n >= 2){
    hanoi(n - 1, a, c, b);
    printf("%dを%d軸から%d軸へ移動\n", n - 1, a, c);
    hanoi(n - 1, b, a, c);
  }
  return;
}
int main(void)
{
  hanoi(4, 1, 2, 3);
  return (0);
}
