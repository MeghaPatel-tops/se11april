#include<stdio.h>
void calc(int x,int y){
	printf("\n add=%d",x+y);
	printf("\n    sub=%d",x-y);
	printf("\n   mul =%d",x*y);
	printf("\n   div =%d",x/y);
}
void areaofCircle(int r){
	float area=3.14*r*r;
	printf("\n area of circle=%f",area);
}
main(){
	int choice;
	printf("\n press 1 for calc \n press 2 for circle");
	printf("\n enter choice");
	scanf("%d",&choice);
//	switch(choice){
//		case 1:
//			calc(12,4);
//		break;
//		case 2:
//		   	areaofCircle(3);
//		break;
//		default:
//		   printf("\n wrong choice");
//		break;     	
//	}
     if(choice == 1){
     	 calc(12,4);
	 }
	 else if(choice==2){
	 	areaofCircle(2);
	 }
	 else{
	 	printf("\n wrong choice");
	 }
}
