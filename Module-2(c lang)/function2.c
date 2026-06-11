#include<stdio.h>
float findSimpleIntrest(){
	float p,r,n,i;
	printf("\n Enter p r n");
	scanf("%f %f %f",&p,&r,&n);
	i=(p*r*n)/100;
	return i;
}
main(){
	float intrest = findSimpleIntrest();
	printf("\n intres=%f",intrest);
}
