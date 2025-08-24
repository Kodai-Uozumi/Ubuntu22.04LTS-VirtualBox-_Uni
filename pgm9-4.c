#include<stdio.h>
void tensu(int a[][3], int m)
{
  int i, j;
  puts("      国語 数学 英語");
  for(i = 0; i < m; i++){
    printf("学生%d ", i + 1);
    for(j = 0; j < 3; j++){
      printf(" %d  ", a[i][j]);
    }
    printf("\n");
  }
  return;
}
void gakusei(int a[][3], int m)
{
  int b, c, i, j;
  for(i = 0; i < m; i++){
    b = 0;
    c = 0;
    for(j = 0; j < 3; j++){
      b = b + a[i][j];
    }
    c = b / 3;
    printf("学生%d 平均点=%d\n", i + 1, c);
  }
  return;
}
void kamoku(int a[][3], int m)
{
  int b[3], c[3], i, j;
  for(i = 0; i < 3; i++){
    b[i] = 0;
    for(j = 0; j < m; j++){
      b[i] = b[i] + a[j][i];
    }
    c[i] =  b[i] / 5;
  }
  printf("国語 平均点=%d\n", c[0]);
  printf("数学 平均点=%d\n", c[1]);
  printf("英語 平均点=%d\n", c[2]);
  return;
}
void maxmin(int a[][3], int m)
{
  int i, o, p, q, r, s, t;
  o = p = a[0][0];
  q = r = a[0][1];
  s = t = a[0][2];
  for(i = 1; i < m; i++){
    if(a[i][0] > o) o = a[i][0];
    if(a[i][0] < p) p = a[i][0];
    if(a[i][1] > q) q = a[i][1];
    if(a[i][1] < r) r = a[i][1];
    if(a[i][2] > s) s = a[i][2];
    if(a[i][2] < t) t = a[i][2];
  }
  printf("国語 最高点=%d 最低点=%d\n", o, p);
  printf("数学 最高点=%d 最低点=%d\n", q, r);
  printf("英語 最高点=%d 最低点=%d\n", s, t);
  return;
}
int main(void)
{
  int a[5][3], i;
  for(i = 0; i < 5; i++){
    printf("学生%d 国語=", i + 1);
    scanf("%d", &a[i][0]);
    printf("学生%d 数学=", i + 1);
    scanf("%d", &a[i][1]);
    printf("学生%d 英語=", i + 1);
    scanf("%d", &a[i][2]);
  }
  tensu(a, 5);
  gakusei(a, 5);
  kamoku(a, 5);
  maxmin(a, 5);
  return (0);
}
