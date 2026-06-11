/*
  switch(choice){
 	case 1:
	   //block
	break; 
	case 2:
	    //block
	break;
	default:
		msg
	break		   
}
*/
#include<stdio.h>
main(){
	int x,y,choice;
	printf("\n press 1 for Addition");
	printf("\n press 2 for sub");
	printf("\n press 3 for mul");
	printf("\n press 4 for div");
	
	printf("\n enter x and y");
	scanf("%d %d",&x,&y);
	
	printf("\n Enter your choice");
	scanf("%d",&choice);
	

	
	switch(choice){
		case 1:
			printf("\n add=%d",x+y);
		break;
		case 2:
			printf("\n sub=%d",x-y);
		break;
		case 3:
			printf("\n mul=%d",x*y);
		break;
		case 4:
			printf("\n div=%f",(float)x/y);
		break;	
		default:
		   printf("\n wrong choice");
		break;
		   	
	}
}
