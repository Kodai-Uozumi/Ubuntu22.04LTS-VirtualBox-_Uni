#include <stdio.h>
int main(void)
{
  int date[] = {0}, *ptr; /*配列とポインタ変数を定義*/
  int i, n, a = 0, b; /*件数n,合計a,平均bを定義*/
  scanf("%d", &n); /*件数を入力*/
  ptr = date; /*ポインタ変数に配列の先頭アドレスを代入*/
  for(i = 0; i < n; i++){
    scanf("%d", ptr++); /*整数を入力*/
  }
  ptr = date; /*ポインタ変数に配列の先頭アドレスを代入*/
  for(i = 0; i < n; i++){
    a = a + *ptr++;
  }
  b = a / n;
  printf("%d\n", b); /*平均を出力*/
  return(0);
}
