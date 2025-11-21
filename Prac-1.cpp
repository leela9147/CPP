#include<iostream>
using namespace std;
/* 1*/
//class student{
//	public:
//		string name;
//		int roll_no;
//		student(string name,int roll_no){
//			this->name=name;
//			this->roll_no=roll_no;
//		}
//		void Getinfo(){
//			cout<<roll_no<<" "<<name<<endl;
//		}
//};
//int main(){
//	student s1("Leela",409);
//	student s2("Lasya",408);
//	s1.Getinfo();
//	s2.Getinfo();
//}

/* 2*/
//class Account{
//	double balence;
//	protected:
//		string AccNo;
//	public:
//		string holderName;
//	Account(string s,string a,double d){
//		this->holderName=s;
//		this->balence=d;
//		this->AccNo=a;
//	}
//	void change_balence(double d){
//		this->balence=d;
//	}
//	void GetInfo(){
//		cout<<"AccNo : "<<AccNo<<endl<<"holderName : "<<holderName<<endl<<"Your Balence is : "<<balence<<endl<<endl;
//	}
//};
//int main(){
//	Account a("candy","24B11AI409",150000);
//	Account b("Max","24B11AI408",125000);
//	a.GetInfo();
//	b.GetInfo();
//}

/* 3 */
//class rectangle{
//	public:
//		double length,breadth;
//		rectangle(double len,double bre){
//			this->length=len;
//			this->breadth=bre;
//		}
//		void Area(){
//			cout<<"Area : "<<length*breadth<<endl;
//		}
//		void Perimeter(){
//			cout<<"Perimeter : "<<2*(length+breadth)<<endl;
//		}
//};
//int main(){
//	rectangle r1(20,30);
//	r1.Area();
//	r1.Perimeter();
//}

/* 4 */
//class caluculator{
//	public:
//		double a,b;
//		caluculator(double a,double b){
//			this->a=a;
//			this->b=b;
//		}
//		inline void Add(){
//			cout<<"Sum = "<<a+b<<endl;
//		}
//		inline void Sub(){
//			cout<<"Sub = "<<a-b<<endl;
//		}
//		inline void Multiply(){
//			cout<<"Product = "<<a*b<<endl;
//		}
//		
//};
//int main(){
//	caluculator c1(9,8);
//	c1.Add();
//	c1.Sub();
//	c1.Multiply();
//	
//}
/* 5 */
//class employee{
//	public:
//		static int count;
//		employee(){
//			count++;
//		}
//		
//};
//int employee::count=0;
//int main(){
//	employee e1;
//	employee e2;
//	employee e3;
//	cout<<employee::count;
//}

/* 6 */
//class App{
//	public:
//		static double version;
//		static void GetVersion(){
//			cout<<"Version : "<<version<<endl;
//		}
//};
//double App::version=4.2;
//int main(){
//	App A1;
//	A1.GetVersion();
//}

/* 7 */
//class classB;
//class classA{
//	int a;
//	public:
//		classA(int a){
//			this->a=a;
//		}
//		void Sum(classB &b);
//		
//};
//class classB{
//	int b;
//	public:
//		classB(int b){
//			this->b=b;
//		}
//		friend classA;
//		friend void classA::Sum(classB &b);
//};
//void classA::Sum(classB &b){
//	cout<<"Sum = "<<this->a+b.b;
//		}
//int main(){
//	classA a(10);
//	classB b(20);
//	a.Sum(b);	
//}

/* 8 */

/* 9 */
//class Book{
//	public:
//		string Title;
//		int Price;
//		void PutInfo(string title,int price){
//			this->Title=title;
//			this->Price=price;
//		}
//		void GetInfo(){
//			cout<<"Title : "<<Title<<endl<<"Price : "<<Price<<endl<<endl;
//		}
//};
//
//int main(){
//	Book b[5];
//	int i;
//	for(int i=0;i<5;i++){
//		string s;
//		int p;
//		cin>>s>>p;
//		b[i].PutInfo(s,p);
//	}
//	for(i=0;i<5;i++) b[i].GetInfo();
//}

/* 10 */
//class complex{
//	public:
//		double data;
//		complex(double data){
//			this->data=data;
//		}
//		
//		void AddUp(complex &c){
//			this->data+=c.data;
//		}
//		void GetInfo(){
//			cout<<"Data = "<<data<<endl<<endl;
//		}
//};
//int main(){
//	complex c1(5000);
//	complex c2(7000);
//	complex c3(3001.5);
//	c2.AddUp(c3);
//	c2.GetInfo();
//}

/* 11 */
//class complex{
//	public:
//		double data;
//		complex(double data){
//			this->data=data;
//		}
//		
//		double AddUp(complex &c){
//		return this->data+c.data;
//		}
//		void GetInfo(){
//			cout<<"Data = "<<data<<endl<<endl;
//		}
//};
//int main(){
//	complex c1(5000);
//	complex c2(7000);
//	complex c3(3001.5);
//	complex c4=c2.AddUp(c3);
//	c4.GetInfo();
//}



