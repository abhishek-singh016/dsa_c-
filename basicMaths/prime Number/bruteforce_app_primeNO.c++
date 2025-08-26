//brute force approach to find a prime number;

#include<iostream>
#include<stdio.h>
using namespace std;

int main(){
    int n, count=0;

    cout<<"Enter a number: ";
    cin>>n;

    for(int i=1;i<=n;i++){
        if(n%i==0){
            count++;
        }
    }
    if(count==2){
        cout<< "the number is prime number: " << n <<endl;
    }else{
        cout<<"the number is not a prime number";
    }
    return 0;
}