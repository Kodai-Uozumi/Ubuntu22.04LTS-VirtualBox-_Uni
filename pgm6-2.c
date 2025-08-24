#include <stdio.h>
int main(void)
{
  int i, a, sum, average;
  puts("整数3つを入力してください");
  sum = 0;
  for(i = 1; i<=3; i++){
    printf("%d番目:", i);
    scanf("%d", &a);
    sum = sum + a;
    average = sum / 3;
  }
  printf("和:%d 平均:%d\n", sum, average);
  return (0);
}
