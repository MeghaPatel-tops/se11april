#include<iostream>
using namespace std;
class Area{
	public:
		virtual void area(){
			cout<<"\n Parent class method called";
		}
};
class Circle:public Area{
	 public:
	 	int r;
	 	void area(){
			cout<<"\n Enter radius";
			cin>>r;
			cout<<"\n area of circle="<<3.14*r*r;
		}
};
class Rect : public Area{
	public:
		int l,b;
	 	void area(){
			cout<<"\n Enter lenght n breath";
			cin>>l>>b;
			cout<<"\n area of rect="<<l*b;
		}
};
main(){
	Circle c1;
	c1.area();
	
	Rect r1;
	r1.area();
}
