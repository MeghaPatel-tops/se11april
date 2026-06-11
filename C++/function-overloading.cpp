#include<iostream>
using namespace std;
class Maths{
	public:
		void add(int a,int b){
			cout<<"\n addition of int="<<a+b;
		}
		void add(float x,float y,float z){
			cout<<"\n addition of float="<<x+y+z;
		}
		void area(int r){
			cout<<"\n area of circle="<<3.14*r*r;
			
		}
		void area(int l,int b){
			cout<<"\n area of rect="<<l*b;
		}
};
main(){
	Maths m1;
	m1.add(1.3,5.6,78.9);
	m1.add(400,89);
	m1.area(2,5);
	m1.area(4);
}
