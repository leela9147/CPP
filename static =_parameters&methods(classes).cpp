#include<bits/stdc++.h>
using namespace std;
// STATIC VARIABLE OR STATIC PARAMETER
// it is used when the parameter is among all the objects
//it's address is same of all the objects
// it can't be initialised inside the class
//these can be accessed using class name


//STATIC FUNCTIONS OR STATIC METHODS
// these methods or functions can only access the static variables


// STATICS IN PRIVATE
//if a static variable is written in private then we can't access that with the class name
// we can only access that in that class 


class student{
	public:
	int roll_no;
	string name;
	static int count;
	student(){
		count++;
	}
	static void count_of_obj(){
		cout<<count<<endl;
	}
	student(int roll_no,string name){
		this->roll_no=roll_no;
		this->name=name;
	}
	
	
	
};
int student::count=0;
int main(){
	student S1;//(409,"Leela");
	student S2;//(609,"satya");
	S1.count_of_obj();
}

