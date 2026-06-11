#include<iostream>
#include<string.h>
using namespace std;
class Maths{
	public:
		int a;
		static string cname;
		Maths(int a){
			this->a=a;
		}
		static void display(){
			cout<<"\n Company name="<<cname;
		}
};
string Maths::cname="tops";
main(){
	Maths m1(2);
	Maths m2(4);
	cout<<m2.a;
	cout<<"\n"<<m1.cname;
	cout<<"\n "<<m2.cname;
	Maths::display();
	 
}
