#include<stdio.h>
/*
fputc==> write singlechar in file
1.para char which you want to write
2.file pointer


*/
main(){
	char data[20],ch;
	FILE *fp;
	fp=fopen("hello.txt","w");
    //fputc('a',fp);
    fputs("welcome to tops tech",fp);
	fclose(fp);
	
	//reading
	fp = fopen("hello.txt","r");
    //ch = fgetc(fp);
    fgets(data,20,fp);
	//printf("\n reading data from file=%c",ch);
	printf("\n reading data from file=%s",data);
	fclose(fp);
}
