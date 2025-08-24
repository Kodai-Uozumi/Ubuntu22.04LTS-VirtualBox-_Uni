#include <stdio.h>
int main(void)
{
  int a[2][2] = {{100, 10}, {200, 90}};
  int x, i, j;
  puts("商品数 = 2");
  puts("         こーど 数量");
  for(i = 0; i < 2; i++){
    printf("在庫[%d] = ", i);
    for(j = 0; j < 2; j++){
      printf("%d    ", a[i][j]);
    }
    printf("\n");
  }
  puts("こーどを入力してください。");
  do{
    printf("こーど = ");
    scanf("%d", &x);
    if(x == a[0][0]){
      printf("この商品は%d個あります。\n", a[0][1]);
    }
    else if(x == a[1][0]){
      printf("この商品は%d個あります。\n", a[1][1]);
    }
  }while(x != 0);
  puts("終了");
  return (0);
}
