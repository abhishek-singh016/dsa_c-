// An Armstrong Number is a number that after adding each digit with the power equal to 
// the number of digits the sum is equal to the number itself
//for example 371 , 153 , 1634 
// 371 has three digits so power becomes 3: 3^3 + 7^3 + 1^3 = 371 similarly for 
// 1634 has four digits so power becomes 4: 1^4 + 6^4 + 3^4 + 4^4 = 1634


#include<iostream>
#include<stdio.h>
#include<cmath>
using namespace std;

void isArmstrongNumber(int n){
    int sum = 0, last_digit, original_num = n, count = 0;

    while(n>0){
        count += 1;
        n = n/10;
    }

    n = original_num;

    while(n>0){
        last_digit = n % 10;
        sum += pow(last_digit,count);
        n = n/10;
    }
    if(sum==original_num){
        cout<<"The number is armstrong number: "<< " " << sum;
    }else{
        cout<<"The number is not armstrong number: "<< " " << sum;
    }

}

int main(){
    int i;
    cout<< "enter the number: ";
    cin>> i;
    isArmstrongNumber(i);
    
    return 0;
}