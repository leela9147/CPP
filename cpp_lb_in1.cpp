#include<iostream>
using namespace std;
int x=15;

namespace m{
	void display(){
		cout<<"This is name space m"<<endl;
	}
}
namespace n{
	void display(){
		cout<<"This is name space n"<<endl;
	}
}

int main(){
	int x=20;
	cout<<"The local varible x = "<<x<<endl;
	cout<<"The global variable x = "<<::x<<endl;
	m::display();
	n::display();
}
