#include <stdio.h>
int main(void)
{
  int i, j;
  for(i = 0; i < 7; i++){
    for(j = 0; j < 7; j++){
      if(((i <= j) && (i + j < 7)) || ((j <= i) && (i + j > 5))){
	printf("●");
      }
      else{
	printf("◯");
      }
    }
    printf("\n");
  }
  return (0);
}
    
