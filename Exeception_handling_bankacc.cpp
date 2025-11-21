#include<bits/stdc++.h>
using namespace std;

class BankAccount{
	double balence;
	public:
		BankAccount(double val){
			balence=val;
		}
		void Deposit(double val){
			balence+=val;
		}
		void WithDraw(double val){
			try{
				if(val>balence){
					throw "Insuffucient Balence! Please try again.";
				}
				balence-=val;
				cout<<"Withdwal Successful!"<<endl<<"Remaining balence: $"<<balence;
			}
			catch(const char *s){
					cout<<s<<endl;
	    	}
		}
		
};
int main(){
	BankAccount B1(29000);
	B1.WithDraw(30000);
}
