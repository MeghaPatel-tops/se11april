#include<stdio.h>
main(){
	char ch ='m';//char => 1byte %c
     int x=100;//int => 4 byte %d
    const  float pi=3.14; //float 4byte %f
     int m=200;
     printf("\n char =%c",ch);
     printf("\n x=%d",x);
     printf("\n pi=%f",pi);
     printf("\n m=%d",m);
     m=300;
     printf("\n m=%d",m);
     pi=2.7;
     
     
}
