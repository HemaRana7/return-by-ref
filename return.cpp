#include<iostream>
using namespace std;
int a=10;
int& pass(){
	return a;
}
int main(){
cout<<pass()<<endl;
	pass()=20;
	cout<<a<<endl;
	
}