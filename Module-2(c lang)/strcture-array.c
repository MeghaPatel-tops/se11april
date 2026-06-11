#include<stdio.h>
//Array of Structer
struct Student{
	char name[10];
	int enroll;
	char email[20];
};
main(){
	struct Student s[3];
	int i;
	for(i=0;i<3;i++){
		printf("\n Enter name enroll and email");
		scanf("%s %d %s",s[i].name,&s[i].enroll,s[i].email);	
	}

    for(i=0;i<3;i++){
    	printf("\n enroll=%d",s[i].enroll);
		printf("\t name=%s and email=%s",s[i].name,s[i].email);	
	}

}
