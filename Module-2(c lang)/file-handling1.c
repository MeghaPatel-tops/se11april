#include<stdio.h>
main(){
	FILE *fp;
	fp= fopen("hello.txt","w");
	fprintf(fp,"%s","hello world");
	fclose(fp);
}
