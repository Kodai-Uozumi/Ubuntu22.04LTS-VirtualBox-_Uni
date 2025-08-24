#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main(int argc, char *argv[])
{
  FILE *fp1, *fp2;
  int val;
  if(argc != 3) exit(1);
  if(strcmp(argv[1], "-") == 0){
    fp1 = stdin;
  }
  else if((fp1 = fopen(argv[1], "r")) == NULL){
    fprintf(stderr, "エラー:ファイル%sをオープンできません。\n", argv[1]);
    exit(1);
  }
  if(strcmp(argv[2], "-") == 0){
    fp2 = stdout;
  }
  else if((fp2 = fopen(argv[2], "w")) == NULL){
    fprintf(stderr, "エラー:ファイル%sをオープンできません。\n", argv[2]);
    exit(1);
  }
  while(fscanf(fp1, "%d", &val) != EOF){
    fprintf(fp2, "%d\n", val);
  }
  fclose(fp1);
  fclose(fp2);
  return(0);
}
