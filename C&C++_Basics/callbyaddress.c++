// Call by address function

#include<iostream>
#include<stdio.h>
using namespace std;

void swap(int *x,int *y){ // formal parameters are taken as pointers and are used for taking the address of actual parameter into the formal parameters
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}
int main(){
    int a,b;
    a = 10;
    b = 30;
    swap(&a,&b); // address operator is given as actual parameter to the pointers which are being used as the formal pointers.
    cout<< "The value of a is: "<< a<<" and the value of b is: "<< b;
    return 0;
}
