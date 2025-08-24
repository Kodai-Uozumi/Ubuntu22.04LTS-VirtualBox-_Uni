#include <stdio.h>
struct w_tag{ /*構造体の宣言と変数の定義*/
  double a; /*実部*/
  double b; /*虚部*/
} x, y, z;
int main(void)
{
  puts("実部 虚部");
  scanf("%lf %lf", &x.a, &x.b); /*複素数の入力*/
  puts("実部 虚部");
  scanf("%lf %lf", &y.a, &y.b); /*複素数の入力*/
  z.a = x.a * y.a - x.b * y.b; /*積を計算*/
  z.b = x.a * y.b + x.b * y.a;
  printf("実部:%.f 虚部:%.f\n", z.a, z.b); /*積を表示*/
  return(0);
}
