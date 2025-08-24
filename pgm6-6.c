#include <stdio.h>
int main(void)
{
  int a, i;
  float sum, average;
  printf("でーた=");
  scanf("%d", &a);
  i = 0;
  sum = a;
  if(a == 0){
    average = 0;
  }
  else{
    do{
      printf("次のでーた=");
      scanf("%d", &a);
      sum = sum + a;
      i = i + 1;
      average = sum / i;
    }while(a != 0);
  }
  printf("件数=%d\n", i);
  printf("合計=%.1f\n", sum);
  printf("平均=%.1f\n", average);
  return (0);
}
    
