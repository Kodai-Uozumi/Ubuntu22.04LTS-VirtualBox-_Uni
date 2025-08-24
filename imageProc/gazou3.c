#include <stdio.h>
#include <stdlib.h>
#include <png.h>
#include "imageProc.c"
int main( int argc, char **argv )
{
  Image img1, img2, img3, img4, img5, img6, img7, img8, img9;
  ImageF mask;
  Size s;
 int a;
 readPNG( &img1, "CPU.png" );
 s.x = img1.s.x;
 s.y = img1.s.y;
 
 imageAlloc( s, &img2 );
 binalization( &img1, 128, &img2 );
 imageAlloc(s, &img3);
 multi(&img2, 255.0, &img3);
 writePNG(&img3, "CPU-bin1.png");
 imageAlloc(s, &img4);
 labeling(&img2, &img4, &a);
 imageAlloc(s, &img5);
 smallComponentElimination(&img4, 128, &img5);
 writePNG(&img5, "CPU-bin2.png");
 imageAlloc(s, &img6);
 binalization(&img5, 128, &img6);
 imageAlloc(s, &img7);
 multi(&img6, 255.0, &img7);
 writePNG(&img7, "CPU-bin3.png");
 imageAllocF(s, &mask);
 distanceTrans(&img6, &mask);
 for(int i = 0; i < s.y; i++){
   for(int j = 0; j < s.x; j++){
     mask.val[j][i] = sqrt(mask.val[j][i]);
   }
 }
 imageAlloc( s, &img8 );
 F2UC(&mask, &img8);
 imageAlloc(s, &img9);
 multi( &img8, 10.0, &img9 );
 writePNG( &img9, "CPU-bin.png");
 return(0);
}
