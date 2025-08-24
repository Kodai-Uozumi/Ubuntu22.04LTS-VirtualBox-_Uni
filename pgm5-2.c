#include <stdio.h>
int main(void)
{
  int a;
  int amari1, amari2;
  puts("西暦を入力してください.");
  printf("西暦:");
  scanf("%d", &a);
  amari1 = a % 4;
  amari2 = a % 100;
  if((amari1 == 0) && (amari2 != 0)) {
    printf("%d年はうるう年です。\n", a);
  }
  else{
    printf("%d年はうるう年ではありません。\n", a);
  }
  return (0);
}
