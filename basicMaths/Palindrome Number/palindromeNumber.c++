//palindrome number is a number which are same while reading from left to right and 
//from right to left for example number like 121 , 242, 1221 etc

//to check if the number is palindrome or not

#include<iostream>
#include<stdio.h>
using namespace std;

void isPalindromeNumber(int n){
    int ld, rn = 0;
    int original_n = n;
    while(n>0){
        ld = n % 10;
        rn = (rn * 10) + ld;
        n = n/10;
    }
    if(rn==original_n){
        cout<<"The number is palindrome Number: " << " " << rn;
    }else{
        cout<<"The number is not palindrome Number: " << " " << rn;
    }

}

int main(){ 

    int i;
    cout<< "enter the number: ";
    cin>> i;

    isPalindromeNumber(i);


    return 0;
}