#include <stdio.h>
int main(void)
{
  int a, b;
  puts("2つの整数を入力してください。");
  printf("1つ目の整数:");
  scanf("%d", &a);
  printf("2つ目の整数:");
  scanf("%d", &b);
  if(a > b){
    printf("%dの方が大きい。\n", a);
  }
  else{
    printf("%dの方が大きい。\n", b);
  }
  return (0);
}
