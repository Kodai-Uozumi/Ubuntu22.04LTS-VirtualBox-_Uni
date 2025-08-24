#include <stdio.h>
void rev_intary(int vc[], int no)
{
  int i, x;
  for(i = 0; i <= no; i++){
    x = vc[no - i];
    printf("vx[%d]:%d\n", i, x);
  }
  return;
}
int main(void)
{
  int vc[] = {0};
  int i, a;
  printf("要素数no=");
  scanf("%d", &a);
  for(i = 0; i <= a; i++){
    printf("vx[%d]:", i);
    scanf("%d", &vc[i]);
  }
  puts("逆順にします。");
  rev_intary(vc, a);
  return (0);
}
  
