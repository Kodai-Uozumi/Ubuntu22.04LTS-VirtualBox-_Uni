#include <stdio.h>
int min3(int x, int y, int z)
{
  int a;
  a = x;
  if(a > y){
    a = y;
  }
  else if(a > z){
    a = z;
  }
  return a;
}
int main(void)
{
  int b, c, d, e;
  puts("3つの整数を入力してください。");
  printf("整数1:");
  scanf("%d", &b);
  printf("整数2:");
  scanf("%d", &c);
  printf("整数3:");
  scanf("%d", &d);
  e = min3(b, c, d);
  printf("最も小さい値は%dです。\n", e);
  return (0);
}
