#include <stdio.h>
//構造体のバイト数がコンパイラや環境によって変わらないようにした
struct X{
  long long c;
  int b;
  char a;
};

size_t write_x(FILE* file, struct X* x){
  return fwrite(x, sizeof(struct X), 1, file);
}

size_t read_x(FILE* file, struct X* x){
  return fread(x, sizeof(struct X), 1, file);
}

int main(void){
  struct X x = {2, 1, 'a'}, y = {4, 3, 'b'};
  FILE* fp;
  fp = fopen("d.txt", "r");
  printf("%c %d %lld\n", x.a, x.b, x.c);
  printf("%c %d %lld\n", y.a, y.b, y.c);
  printf("%ld\n", sizeof(struct X));
  printf("%ld ", write_x(fp, &x));
  printf("%ld\n", read_x(fp, &y));
  printf("%c %d %lld\n", y.a, y.b, y.c);
  fclose(fp);
  return 0;
}