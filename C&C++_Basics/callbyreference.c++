// call by reference is something which is only supported by c++ not in c.
#include<iostream>
#include<stdio.h>
using namespace std;

void swap(int &x,int &y){ // here we can see address of operator is used in formal parameters and this is called call by reference
    int temp;
    temp = x;
    x = y;
    y = temp;
}
int main(){
    int a,b;
    a = 10;
    b = 30;
    swap(a,b); // this will be swapped only because of the use of call by reference since x and y in formal parameter is alias of a and b after using call by reference 
    cout<< "The value of a is: "<< a<<" and the value of b is: "<< b; 
    return 0;
}
