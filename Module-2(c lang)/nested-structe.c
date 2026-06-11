#include<stdio.h>
struct Subject{
	char sname[20];
	float marks;
};
struct Student{
	char name[10];
	int enroll;
	char email[20];
	struct Subject sub1;
	
};
main(){
	struct Student s1;
	printf("\n Enter name enroll and email");
	scanf("%s %d %s",s1.name,&s1.enroll,s1.email);
	printf("\n Enter subject name and marks");
	scanf("%s %f",s1.sub1.sname,&s1.sub1.marks);
	printf("\n enroll=%d",s1.enroll);
	printf("\n name=%s and email=%s",s1.name,s1.email);
	printf("\n subject=%s and marks=%f",s1.sub1.sname,s1.sub1.marks);
}
