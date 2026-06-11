#include<stdio.h>
//Scope of varible
float pi=3.14;//global varible
void areCircle(int r){
	float area = pi*r*r;
	printf("\n area=%f",area);
}
main(){
	int x=100;//local varible
	printf("\n x=%d",x);
	printf("\n in main function pi=%f",pi);
	{
		int a=10;//local varible
		printf("\n in inner block pi=%f",pi);
	}
	//printf("\n a=%d",a);
	areCircle(3);
	
	
}
