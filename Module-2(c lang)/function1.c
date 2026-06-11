#include<stdio.h>
/*
return-type function-name(para1,para2){
	//block
}
*/
// create function that find area of square & rectangle
//create function that find simple intrest returing value

void addition(int x,int y){//function definition
	int ans = x+y;
	printf("\n addition of %d and %d=%d",x,y,ans);
}
void areaOfSquare(int l){
	int sq= l*l;
	printf("\n areaofSquare =%d",sq);
}
int square(int num){
	int s = num*num;
	return s;
}
 float areaOfCircle(int r){
  	float area ;
  	area = 3.14*r*r;
  	return area;
  }
main(){
	addition(10,20);//function calling
	addition(50,90);

	int ans =square(12);
	printf("\n square =%d",ans);
	
	float y=areaOfCircle(2);
	printf("\n area of circle=%f",y);
	
	y=areaOfCircle(4);
	printf("\n area of circle=%f",y);
	
	areaOfSquare(9);
}
