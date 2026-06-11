#include<stdio.h>
struct Student{
	char name[10];
	int enroll;
	char email[20];
};
main(){
	struct Student s1;
	printf("\n Enter name enroll and email");
	scanf("%s %d %s",s1.name,&s1.enroll,s1.email);
	printf("\n enroll=%d",s1.enroll);
	printf("\n name=%s and email=%s",s1.name,s1.email);
}
