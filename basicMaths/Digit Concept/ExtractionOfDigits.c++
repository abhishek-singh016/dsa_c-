// Extracting the digits from the given number 
// but it will always be in inverse order

#include<iostream>
#include<stdio.h>
using namespace std;

int main(){
    int n,last_digit,inversed_number = 0, count_digit=0;
    cout<<"Enter number: ";
    cin>>n;

    while(n>0){
        last_digit = n % 10;
        cout<< last_digit<<endl;
        count_digit += 1;
        inversed_number = inversed_number * 10 + last_digit;
        n = n/10; 
    }
    cout<< "*****************************"<<endl;
    cout<< "The count of digit is: "<<" "<<count_digit << endl;

    cout<< "The inverse of the number is: "<<" "<<inversed_number ; 
    return 0;
}