#include<iostream>
#include <locale> 
using namespace std;
	class Bank{
		public:
		class Locker{
			private:
				double Amnt;
			public:
				Locker(double m): Amnt(m) {}
			    void check_balence(){
				cout<<"Your Bank Balence is : "<<Amnt<<endl;
			}
		};
	
};
int main(){
	Bank::Locker my_loker(10000);
	my_loker.check_balence();
}
