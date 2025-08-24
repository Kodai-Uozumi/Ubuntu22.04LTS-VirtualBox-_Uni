#include <stdio.h>
#include <stdlib.h>
int main(void)
{
  FILE *in, *out; /**/
  char inf[16] = "inf.txt", outf[16] = "outf.txt";
  int a, b = 0, i = 0;
  if((in = fopen(inf, "r")) == NULL){ /**/
    exit(1); /**/
  }
  if((out = fopen(outf, "w")) == NULL){ /**/
    exit(1); /**/
  }
  while(fscanf(in, "%d", &a) != EOF){ /**/
    b = a + b;
    i = i + 1;
  }
  fprintf(out, "%d\n", b / i); /**/
  fclose(in); /**/
  fclose(out); /**/
  return(0);
}
