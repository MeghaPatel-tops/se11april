#include<iostream>
using namespace std;
class Maths{
	 private :
	 	int x;
	 public:
	    Maths(int m){
	    	x=m;
		}
		friend class FriendClass;	
	
};
class FriendClass{
	 public:
	 	void printData(Maths m){
			cout<<"\n x="<<m.x;
		}
};
main(){
    Maths m1(5);
    FriendClass f1;
    f1.printData(m1);
}
