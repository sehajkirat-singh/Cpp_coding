#include <iostream>
using namespace std;

class BankAccount{
    private : 
    int balance;

    public:
    BankAccount(int b=0){
        balance=b;
    }
    void deposit(int amount){
        balance += amount;
        cout<<"deposited :"<<amount<<endl;

    }
    void widthdraw(int amount){
        if(balance<amount){
            cout<<"Insufficient Balance...";
        }
        else{
            balance -=amount;
        cout<<"Widthdrawn :"<<amount<<endl;

        }


    }
    bool transfer (int amount,BankAccount &receiver){
        if(amount>balance){
            
            return false;
        }
        else{
            balance -=amount;
            receiver.balance+=amount;
            cout<<"Transfered :"<<amount<<endl;
        }
    }
    BankAccount operator + (BankAccount acc){
        BankAccount temp;
        temp.balance=balance+acc.balance;
        return temp;
    }
    BankAccount operator - (BankAccount acc){
        BankAccount temp;
        temp.balance=balance-acc.balance;
        return temp;
    }
    void display(){
        cout<<"The balance is:"<<balance<<endl;
    }
};

int main(){
    BankAccount acc1(1000),acc2(2000);
    BankAccount total=acc1+acc2;
    total.display();
    acc1.deposit(80);
    acc2.widthdraw(100);
    cout<<"acc1 :";
    acc1.display();
    cout<<"acc2 :";
    acc2.display();
    total=acc1+acc2;
    total.display();
    if(acc1.transfer(2000,acc2)) {
    cout<<"After transferring :";
    acc1.display();
    acc2.display();

    }
    else {
        cout<<"Insufficient balance...";
    }
    
    return 0;
}