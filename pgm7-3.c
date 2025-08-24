#include <stdio.h>
#define NUMBER 5
int main(void)
{
  int i;
  double taiju[NUMBER];
  double max, min;
  puts("体重を入力してください。");
  for(i = 0; i < NUMBER; i++){
    printf("%d番:", i + 1);
    scanf("%lf", &taiju[i]);
  }
  min = max = taiju[0];
  for(i = 1; i < NUMBER; i++){
    if(taiju[i] > max) max = taiju[i];
    if(taiju[i] < min) min = taiju[i];
  }
  printf("最も重い人:%.1f\n", max);
  printf("最も軽い人:%.1f\n", min);
  return (0);
}
