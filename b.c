#include <stdio.h>
int main(void)
{
  char date1, date2;
  char *ptr;
  date1 = 'a';
  date2 = 'b';
  ptr = &date1;
  *ptr = date2;
  printf("%c %c\n", date1, date2);
  return(0);
}
