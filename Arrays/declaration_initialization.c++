#include<iostream>
#include<stdio.h>
using namespace std;

int main(){
    int A[5]; // Declaration

    int B[5] = {2,3,4,5,6}; // declaration and initialization

    int C[5] = {2,3}; // rest values in C will be [2,3,0,0,0];

    cout<< C[4]<<endl; // result = 0

    int D[] = {3,4,5,6,6,7,7}; // size is not fixed here.

    int F[5] =  {0};
    cout<< F[4]; 
    return 0;
}