#include<iostream>
using namespace std;
class BankAcc{
    private:
     double balence;

    public:
     friend void aduitAcc(BankACC B);
}
void auditAcc(BankAcc B){
    cout<<B.balence<<endl;
}

int main(){
    BankAcc B1(1000000000);

    auditAcc(B1);
}