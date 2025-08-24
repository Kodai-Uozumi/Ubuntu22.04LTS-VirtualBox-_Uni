#include <stdio.h>
#define NUMBER 7
int main(void)
{
  int i, a;
  int vx[NUMBER];
  for(i = 0; i < NUMBER; i++){
    printf("vx[%d]:", i);
    scanf("%d", &vx[i]);
  }
  for(i = 0; i < NUMBER; i++){
    a = vx[6 - i];
    printf("vx[%d]=%d\n", i, a);
  }
  return (0);
}
