#include<iostream>
#include<stdio.h>
using namespace std;


int add(int a, int b){ // this is called function definition and here a and b are formal parameters
    int c;
    c  = a + b;
    return c;
}

int main(){
    int x,y,sum;
    cout<< "Enter the first number: ";
    cin>> x;
    cout<< "Enter the second number: ";
    cin>> y;

    sum = add(x,y); // this is function call and here x and y are actual parameters

    cout << "The result after adding the two numbers is: " << sum << endl;
    return 0;
}