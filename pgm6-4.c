#include <stdio.h>
int main(void)
{
  int a, b, i, j;
  printf("横幅:");
  scanf("%d", &a);
  printf("高さ:");
  scanf("%d", &b);
  for(i = 1; i <=b; i++){
    for(j = 1; j <= a; j++){
      printf("*");
    }
    printf("\n");
  }
  return (0);
}
