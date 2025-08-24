#include <stdio.h>
int main(void)
{
  int i, j;
  printf("正の整数を入力してください:");
  scanf("%d", &j);
  i = 1;
  while(i <= j){
    printf("%d ", i);
    i = i + 1;
  }
  return (0);
}
