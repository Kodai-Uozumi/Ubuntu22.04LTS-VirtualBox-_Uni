#include <stdio.h>
#include <stdlib.h>
int main(void)
{
  FILE *fp_in;
  FILE *fp_out;
  char in_file[16] = "in_file.txt";
  char out_file[16] = "out_file.txt";
  int val;
  if((fp_in = fopen(in_file, "r")) == NULL){
    exit(1);
  }
  if((fp_out = fopen(out_file, "w")) == NULL){
    exit(1);
  }
  while(fscanf(fp_in, "%d", &val) != EOF){
    fprintf(fp_out, "%d\n", val);
  }
  fclose(fp_in);
  fclose(fp_out);
  return(0);
}
