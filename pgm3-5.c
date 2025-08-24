#include <stdio.h>
#include <math.h>

int main(void)
{
  int x;

  printf("せいすうをにゅうりょくしてください:");
  scanf("%d", &x);
  printf("%dのへいほうこんは%8.6fです。\n", x, sqrt(x));

  return (0);
}
