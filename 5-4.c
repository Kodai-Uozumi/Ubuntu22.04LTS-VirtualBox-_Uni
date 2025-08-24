#include <stdio.h>
#include <stdlib.h>
typedef struct{
  int code; /*商品コード*/
  int suryo; /*数量*/
} z;
int main(int argc, char *argv[])
{
  FILE *fp1, *fp2, *fp3; /*ファイルポインタを定義*/
  z zd1, zd2;
  int i = 1000;
  if(argc != 4) exit(1); /*プログラム終了*/
  if((fp1 = fopen(argv[1], "r")) == NULL){ /*ファイルをオープンしてファイルからデータを読み込む*/
    fprintf(stderr, "エラー:ファイル%sをオープンできません。\n", argv[1]); /*画面へのエラーメッセージ出力*/
    exit(1); /*プログラム終了*/
  }
  if((fp2 = fopen(argv[2], "r")) == NULL){ /*ファイルをオープンしてファイルからデータを読み込む*/
    fprintf(stderr, "エラー:ファイル%sをオープンできません。\n", argv[2]); /*画面へのエラーメッセージ出力*/
    exit(1); /*プログラム終了*/
  }
  if((fp3 = fopen(argv[3], "w")) == NULL){ /*ファイルをオープンしてファイルにデータを書き出す*/
    fprintf(stderr, "エラー:ファイル%sをオープンできません。\n", argv[3]); /*画面へのエラーメッセージ出力*/
    exit(1); /*プログラム終了*/
  }
  fscanf(fp1, "%d", &zd1.code); /*ファイルからデータを読み込む*/
  fscanf(fp1, "%d", &zd1.suryo);
  fscanf(fp2, "%d", &zd2.code);
  fscanf(fp2, "%d", &zd2.suryo);
  while(i--){
    if(zd1.code == zd2.code){
      fprintf(fp3, "%4d %4d\n", zd1.code, zd1.suryo + zd2.suryo); /*ファイルにデータを書き出す*/
      if(fscanf(fp1, "%d", &zd1.code) == EOF){ /*ファイルからデータを読み込む*/
	while((fscanf(fp2, "%d", &zd2.code) != EOF) && (fscanf(fp2,"%d", &zd2.suryo) != EOF)){
	  fprintf(fp3, "%4d %4d\n", zd2.code, zd2.suryo); /*ファイルにデータを書き込む*/
	}
	break;
      }
      if(fscanf(fp2, "%d", &zd2.code) == EOF){ /*ファイルからデータを読み込む*/
	while((fscanf(fp1, "%d", &zd1.code) != EOF) && (fscanf(fp1, "%d", &zd1.suryo) != EOF)){
	  fprintf(fp3, "%4d %4d\n", zd1.code, zd1.suryo); /*ファイルにデータを書き出す*/
	}
	break;
      }
      fscanf(fp1, "%d", &zd1.suryo); /*ファイルからデータを読み込む*/
      fscanf(fp2, "%d", &zd2.suryo);
    }
    else if(zd1.code > zd2.code){
      fprintf(fp3, "%4d %4d\n", zd2.code, zd2.suryo); /*ファイルにデータを書き出す*/
      if(fscanf(fp2, "%d", &zd2.code) == EOF){ /*ファイルからデータを読み込む*/
	fprintf(fp3, "%4d %4d\n", zd1.code, zd1.suryo); /*ファイルにデータを書き出す*/
	while((fscanf(fp1, "%d", &zd1.code) != EOF) && (fscanf(fp1, "%d", &zd1.suryo) != EOF)){ /*ファイルからデータを読み込む*/
	  fprintf(fp3, "%4d %4d\n", zd1.code, zd1.suryo); /*ファイルにデータを書き出す*/
	}
	break;
      }
      fscanf(fp2, "%d", &zd2.suryo); /*ファイルからデータを書き出す*/
    }
    else{
      fprintf(fp3, "%4d %4d\n", zd1.code, zd1.suryo); /*ファイルにデータを書き出す*/
      if(fscanf(fp1, "%d", &zd1.code) == EOF){ /*ファイルからデータを読み込む*/
	fprintf(fp3, "%4d %4d\n", zd2.code, zd2.suryo); /*ファイルにデータを書き出す*/
	while((fscanf(fp2, "%d", &zd2.code) != EOF) && (fscanf(fp2, "%d", &zd2.suryo) != EOF)){ /*ファイルからデータを読み込む*/
	  fprintf(fp3, "%4d %4d\n", zd2.code, zd2.suryo); /*ファイルにデータを書き出す*/
	}
	break;
      }
      fscanf(fp1, "%d", &zd1.suryo); /*ファイルからデータを読み込む*/
    }
  }
  fclose(fp1); /*ファイルをクローズする*/
  fclose(fp2);
  fclose(fp3);
  return(0);
}
    
