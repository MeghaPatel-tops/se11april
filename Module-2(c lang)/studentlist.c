#include<stdio.h>

main(){
	int enroll,i;
	char name[20],ch;
	char email[20];
	FILE *fp;
	fp=fopen("student.csv","a");
	for(i=1;i<=2;i++){
		printf("\n Enter enroll name email");
		scanf("%d %s %s",&enroll,name,email);
		fprintf(fp,"%d,%s,%s\n",enroll,name,email);
	}
	fclose(fp);
	
	//rading
	fp = fopen("student.csv","r");
	while((ch=fgetc(fp))!= EOF){
		if(ch == ','){
			printf("  ");
			continue;
		}
		printf("%c",ch);
	}
}
