#include<iostream>
using namespace std;
class student;
class teacher{
	public:
		void change_marks(student &s,double c);

};
class student{
	private:
		double cgpa;
	public:
		student(double c){
			cgpa=c;
		}
	void Get_cgpa(){
		cout<<cgpa<<endl;
	}	
	friend class teacher;
	friend void teacher::change_marks(student &s,double c);
};
void teacher::change_marks(student &s,double c){
	s.cgpa=c;
}
int main(){
	student S1(9.325);
	teacher t;
	t.change_marks(S1,9.99);
	S1.Get_cgpa();
}
