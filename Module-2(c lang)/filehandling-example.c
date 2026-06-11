#include<stdio.h>
main(){
	char data[20];
	FILE *fp;
	fp=fopen("hello.txt","w");
	fprintf(fp,"%s","hello world ");
	fclose(fp);
	
	//reading
	fp = fopen("hello.txt","r");
	//fscanf(fp,data);
	fgets(data,20,fp);
	printf("\n reading data from file=%s",data);
	fclose(fp);
}
