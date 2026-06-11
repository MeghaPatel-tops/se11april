#include<iostream>
using namespace std;
class Maths{
	 private :
	 	int x;
	 public:
	    Maths(int m){
	    	x=m;
		}	
		friend void printData(Maths);
};
void printData(Maths m){
	cout<<"\n x="<<m.x;
}
main(){
	Maths m1(5);
	//cout<<"\n x="<<m1.x;
	printData(m1);
}
