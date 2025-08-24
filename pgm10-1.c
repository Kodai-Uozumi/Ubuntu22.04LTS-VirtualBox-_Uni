#include <stdio.h>
double m(double a, int n)
{
  double x;
  if(n == 0){
    x = 1.0;
    return x;
  }
  else{
    x = m(a, n - 1) * a;
    return x;
  }
}
int main(void)
{
  double a;
  int n;
  puts("aとnを入力してください.");
  scanf("%lf %d", &a, &n);
  printf("%.1lf**%d=%lf\n", a, n, m(a, n));
  return (0);
}
