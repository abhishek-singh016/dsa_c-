//find the factorial using recusrion

#include<iostream>
#include<stdio.h>
using namespace std;

int factorial(int n){

    if(n==0){
        return 1;
    }

   return n * factorial(n-1);

}

int main(){
    int i;
    cout<<"enter the number of which you want the factorial! ";
    cin>>i;

    int fact = factorial(i);
    cout<< fact;
    return 0;
}