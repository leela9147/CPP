#include<iostream>
using namespace std;
class BankAcc{
    private:
     double balence;

    public:
     BankAcc(double b){
     	balence=b;
	 }	
     friend void aduitAcc(BankAcc B);
};
void aduitAcc(BankAcc B){
    cout<<B.balence<<endl;
}

int main(){
    BankAcc B1(1000000000);

    aduitAcc(B1);
}
