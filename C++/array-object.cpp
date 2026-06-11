#include<iostream>
using namespace std;
class User{
	private:
	//data memeber
	int uid;
	char username[20];
	char email[20];
	
	
	public:
	//member function
	void getUserInfo(){
		cout<<"\n enter userid name email";
		cin>>uid>>username>>email;
	}
	void showUserInfo(){
		cout<<"\n Userid="<<uid<<" Username="<<username;
		cout<<" Email = "<<email;
	}
};

main(){
	User u[2];
	int i;
	for(i=0;i<2;i++){
		u[i].getUserInfo();
	}
	for(i=0;i<2;i++){
		u[i].showUserInfo();
	}
	
}
