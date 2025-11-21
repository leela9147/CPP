#include<bits/stdc++.h>
using namespace std;
//shallow,deep copies are done by using pointers
// 1) Shallow copy 
// in this when ever we copy a object to b then the pointer which belongs to a have same address as the pointer of b
//so hence the changes made on the a's pointer effects the b's pointer
class student{
	public:
		int roll_no;
		string name;
		string branch;
		double * cgpa;
		
		student(int roll_no,string name,string branch,double cgp){
			this->roll_no=roll_no;
			this->name=name;
			this->branch=branch;
			cgpa=new double;
			*cgpa=cgp;
		}
		
		/* SHALLOW COPY
		
		// the below constructor is a copy constructor which is of the type shallow copy
		//here we are not allocating special memory for cgpa ,rather we are justing point cgpa of present object to the cgpa address 
		//of the object from where we are copying.
		//so hence when we change cgpa for S2 then it effects the cgpa of S1
		
		student(student &s){
			this->roll_no=s.roll_no;
			this->name=s.name;
			this->branch=s.branch;
			cgpa=s.cgpa;
		}
		 */
		 
		 //DEEP COPY
		 student(student &s){
		 	this->roll_no=s.roll_no;
		 	this->name=s.name;
		 	this->branch=s.branch;
		 	cgpa=new double;//here we are allocating another memory for the present object's cgpa pointer
		 	                // hence it doesn't effect the pointer of s from where we are copying 
		 	*cgpa= *s.cgpa;
		 }
		void change_cgpa(double n){
			*cgpa=n;
		}
		
		
		void get_info(){
			cout<<roll_no<<" "<<name<<" "<<branch<<" "<<*cgpa<<endl;
		}
		
		//DESTRUCTOR
		// it is auto matically called after the programm comletion 
		//it is used to release the  heep memory
		student(){
			free(cgpa);
		}
};

int main(){
	student S1(409,"Leela","AIML",9.25);
	student S2(S1);
	S2.change_cgpa(9.20);
	S1.get_info();
	S2.get_info();
}

