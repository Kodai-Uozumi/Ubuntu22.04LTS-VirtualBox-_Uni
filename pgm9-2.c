#include <stdio.h>
void put_stars(int no)
{
  int i;
  for(i = 0; i < no; i++){
    printf("*");
  }
  return;
}
int main(void)
{
  int i, a, b;
  puts("長方形をつくりましょう。");
  printf("横幅:");
  scanf("%d", &a);
  printf("高さ:");
  scanf("%d", &b);
  for(i = 0; i < b; i++){
    put_stars(a);
    printf("\n");
  }
  return (0);
}
