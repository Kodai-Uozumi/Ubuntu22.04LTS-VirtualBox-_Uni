#include <stdio.h>
#include <stdlib.h>
int main(void)
{
  FILE *fp_in, *fp_out;
  char in_file[16], out_file[16], buf[1024];
  printf("Input File:");
  scanf("%s", in_file);
  printf("Output File:");
  scanf("%s", out_file);
  if((fp_in = fopen(in_file, "r")) == NULL){
    exit(1);
  }
  if((fp_out = fopen(out_file, "w")) == NULL){
    exit(1);
  }
  while(fscanf(fp_in, "%s", buf) != EOF){
    fprintf(fp_out, "%s\n", buf);
  }
  fclose(fp_in);
  fclose(fp_out);
  return(0);
}
