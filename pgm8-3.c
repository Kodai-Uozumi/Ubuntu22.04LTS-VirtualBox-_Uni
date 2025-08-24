#include <stdio.h>
#include <math.h>
int main(void)
{
  int a[][3] = {0, 0, 0};
  int n, i, j;
  double sum[] = {0.0}, average[] = {0.0}, x[] = {0.0}, y[] = {0.0}, z[] = {0.0};
  printf("学生の人数?");
  scanf("%d", &n);
  for(i = 0; i < n; i++){
    printf("学生%dの英語:", i + 1);
    scanf("%d", &a[i][0]);
    printf("学生%dの数学:", i + 1);
    scanf("%d", &a[i][1]);
    printf("学生%dの国語:", i + 1);
    scanf("%d", &a[i][2]);
  }
  for(i = 0; i < 3; i++){
    sum[i] = 0.0;
    y[i] = 0.0;
    for(j = 0; j < n; j++){
      sum[i] = sum[i] + a[j][i];
    }
    average[i] = sum[i] / n;
    for(j = 0; j < n; j++){
      x[j] = a[j][i] - average[i];
      x[j] *= x[j];
      y[i] = y[i] + x[j];
    }
    z[i] = y[i] / n;
  }
  printf("英語の平均点:%.1f 英語の標準偏差:%.1f\n", average[0], sqrt(z[0]));
  printf("数学の平均点:%.1f 数学の標準偏差:%.1f\n", average[1], sqrt(z[1]));
  printf("国語の平均点:%.1f 国語の標準偏差:%.1f\n", average[2], sqrt(z[2]));
  return (0);
}
