#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main(int argc, char *argv[])
{
  FILE *in, *out; /*ファイルポインタを定義*/
  char outf[16] = "outf.txt";
  int a, i;
  if((out = fopen(outf, "w")) == NULL){ /*ファイルをオープンしてファイルにデータを書き出す*/
    fprintf(stderr, "エラー:ファイル%sをオープンできません。\n", outf); /*画面へのエラーメッセージ出力*/
    exit(1); /*プログラムを終了*/
  }
  out = stdout; /*画面への出力*/
  for(i = 1; i < argc; i++){
    if(strcmp(argv[i], "-") == 0){
      in = stdin; /*キーボードからの入力*/
    }
    else if((in = fopen(argv[i], "r")) == NULL){ /*ファイルをオープンしてファイルからデータを読み込む*/
      fprintf(stderr, "エラー:ファイル%sをオープンできません。\n", argv[i]); /*画面へのエラーメッセージ出力*/
      exit(1); /*プログラム終了*/
    }
    while((a = fgetc(in)) != EOF){ /*ファイルから1文字読み込み、aに格納*/
      fputc(a, out); /*aに格納された文字をファイルに書き込む*/
    }
    fclose(in); /*ファイルをクローズする*/
  }
  fclose(out); /*ファイルをクローズする*/
  return(0);
}
