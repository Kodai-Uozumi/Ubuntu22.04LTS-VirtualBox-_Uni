#include <stdio.h>
int main(void)
{
  char date[127], *ptr; /*配列とポインタ変数の定義*/
  int a = 0; /*文字数の定義*/
  ptr = date; /*ポインタ変数に配列の先頭アドレスを代入*/
  scanf("%s", ptr); /*文字列を入力*/
  while(*ptr++){ /*ポインタ変数の指す文字が'\0'でない間、*ptrの次の文字を指しなおして以下を繰り返す*/
    a = a + 1;
  }
  printf("%d\n", a); /*文字数を出力*/
  return(0);
}
  
