#include <stdio.h>
int x(int n)
{
  if(n == 0){
    return(0);
  }
  else{
    return(2 * x(n - 1) + 1);
  }
}
int main(void)
{
  int n;
  printf("n=");
  scanf("%d", &n);
  printf("%d\n", x(n));
  return (0);
}
