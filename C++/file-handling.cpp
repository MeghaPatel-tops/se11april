#include<iostream>
#include<fstream>
using namespace std;
main(){
	string data;
	//write
	ofstream of;
	of.open("student.txt",ios::out);
	of<<"hello world";
	of.close();
	
	//read mode
	ifstream if1;
	if1.open("student.txt",ios::in);
	getline(if1,data);
	cout<<"\n data="<<data;
	if1.close();
}  
