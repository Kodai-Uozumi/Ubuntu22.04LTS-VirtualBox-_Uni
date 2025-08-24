#include <stdio.h>
#include <string.h>
#define N 3 /*N件*/
typedef struct{
  char n[10]; /*名前*/
  char a[20];/*住所*/
  double phone;/*電話番号*/
} p; /*個人データ型*/
p *search(p *pdp, int n, char argv[]) /*個人データを検索する関数*/
{
  while(n--){
    if(strcmp(pdp->n, argv) == 0){ /*検索したい文字列と一致するか*/
      return pdp; /*一致したら構造体配列の要素の先頭アドレスを返す*/
    }
    pdp++; /*次の構造体配列の要素を指しなおす*/
  }
  return NULL; /*見つからなかったらNULLを返す*/
}
int main(int argc, char *argv[])
{
  p pd[N] = {{"Asan", "Fcity", 123}, /*構造体配列の定義と初期化*/
	     {"Bsan", "Gcity", 456},
	     {"Csan", "Hcity", 789}},
    *pdp; /*ポインタ変数の定義*/
  pdp = search(pd, N, argv[1]); /*個人データを検索*/
  if(pdp != NULL){ /*個人データを表示*/
    printf("%s\n", pdp->a);
    printf("%.0f\n", pdp->phone);
  }
}
  
