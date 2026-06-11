#include<stdio.h>
#include<Math.h>
main(){
	//12345   1+5=6
	//1287  max =8 
	int num,orNum,n=0,sum=0,rem;
	printf("\n enter num");
	scanf("%d",&num);
    orNum = num;
    printf("\n Number=%d",num);
    while(num != 0){
    	n++;
    	num= num /10;
	}
	num = orNum;
//	printf("\n n=%d num=%d",n,num);
	while(num != 0){
		rem= num%10;
		sum = sum + pow(rem,n);
		num= num/10;
	}
	printf("\n sum of didgit power =%d",sum);
	(sum==orNum)?printf("\n num is Armstrong"):printf("\n Num is not Armstrong");
	

}
