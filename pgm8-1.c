#include <stdio.h>
#define NUMBER 20
int main(void)
{
  double a[NUMBER], max;
  int x, i;
  printf("でーた数=");
  scanf("%d", &x);
  for(i = 0; i < x; i++){
    printf("%d番目のでーた=", i + 1);
    scanf("%lf", &a[i]);
  }
  max = a[0];
  for(i = 1; i < x; i++){
    if(a[i] > max) max = a[i];
  }
  printf("最大値=%.1lf\n", max);
  return (0);
}
