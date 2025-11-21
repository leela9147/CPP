#include<iostream>
using namespace std;
class rectangle{
	int length,breadth;
	public:
		int Area;
		rectangle(int l,int b){
			length=l;
			breadth=b;
			Area=length*breadth;
		}
		rectangle(){
			cout<<"default Argument"<<endl;
			length=1;
			breadth=1;
			Area=length*breadth;
		}
		void display(){
			cout<<"len = "<<length<<"\nbre = "<<breadth<<"\nArea = "<<Area<<endl<<endl;
		}
};

int main(){
	rectangle r1;
	rectangle r2(10,10);
	r1.display();
	r2.display();
}
