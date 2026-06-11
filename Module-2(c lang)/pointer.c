#include<stdio.h>
main(){
	int a=10;
	int *ptr;//pointer declare
	ptr= &a;
	printf("\n adreess = %p  and value =%d",ptr,*ptr);
	*ptr=200;
	printf("\n a=%d",a);
	
}
