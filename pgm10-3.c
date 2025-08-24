#include <stdio.h>
int c(int n, int r)
{
  if((n >= 0 && r == 0) || (n >= 1 && r == n)){
    return(1);
  }
  else{
    return(c(n - 1, r) + c(n - 1, r - 1));
  }
}
int main(void)
{
  int n, r;
  puts("nとrを入力してください.");
  scanf("%d %d", &n, &r);
  printf("c(%d, %d)=%d\n", n, r, c(n, r));
  return (0);
}
