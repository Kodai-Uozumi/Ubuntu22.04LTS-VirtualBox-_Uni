#include <stdio.h>
#define N 3 /*N件*/
typedef struct{
  char n[10]; /*名前*/
  char a[20]; /*住所*/
  double phone; /*電話番号*/
} p; /*個人データ型*/
int main(int argc, char *argv[])
{
  p pd[N] = {{"Asan", "Fcity", 123}, /*構造体配列の定義と初期化*/
	     {"Bsan", "Gcity", 456},
	     {"Csan", "Hcity", 789}},
    *pdp; /*ポインタ変数の定義*/
  int i, j = 0;
  pdp = pd; /*構造体配列先頭をポインタ変数で指す*/
  for(i = 0; i < N; i++){
    while(*(argv[1] + j) != '\0' && *(pdp->n + j) != '\0'){ /*コマンドラインで入力された名前と同じ名前を探す*/
      if(*(argv[1] + j) != *(pdp->n + j)){
	break;
      }
      j++;
    }
    if(*(argv[1] + j) == '\0' && *(pdp->n + j) == '\0'){ /*構造体配列の要素のメンバの表示*/
      printf("%s\n", pdp->a);
      printf("%.0f\n", pdp->phone);
      break;
    }
    pdp++; /*次の構造体配列の要素を指しなおす*/
  }
  return(0);
}
