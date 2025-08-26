#include<iostream>

using namespace std;

class bankAccount{
    private:
    string accNum;
    float balance;
    public:
    bankAccount(string accountNumber,float cash){
        accNum = accountNumber;
        balance = cash;
    }

    void deposit(float amount);
    void withdraw(float amount);
};

void bankAccount :: deposit(float amount){
    balance += amount;
    cout<<"Cash is deposisted succesfully, current balance is: "<< balance << endl;
} 

void bankAccount :: withdraw(float amount){
    float Cashleft;
    if(amount<=balance){
       Cashleft = balance - amount;
       cout<< "Cash withdrawl is successful, balance left: "<< Cashleft<< endl;
    }
    else{
        cout<<"The balance is insufficient for withdrawl."<< endl;
    }
}

int main(){
    bankAccount c1("Cus",6000);
    c1.deposit(500);
    c1.withdraw(5);
    return 0;
}