#include<iostream>
using namespace std;
inline void display(){
	cout<<"\n display called";
}
int x=100;
main(){
	std::cout<<"\n global varible access="<<::x;
	int i;
	for(i=1;i<3;i++){
		display();
	}
}
