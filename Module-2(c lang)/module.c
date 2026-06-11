#include<stdio.h>
main(){
	int a=11,b=3,x=20,m=10,n;
	//modulo
	int c= a%b;
	printf("\n Rem=%d",c);
	//increment decrement
	x--;//x=x+1;
	printf("\n x=%d",x);
	
	x+=100;//x= x+100
		printf("\n x=%d",x);
	
	n=m++;//post increment =>first assign value to n then incre by itself
	printf("\n n=%d m=%d",n,m);
    n=++m;//pre increment => first increse itself then assign to n
    printf("\n n=%d m=%d",n,m);
}
