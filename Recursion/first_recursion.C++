
// to print the number n in reverse order from n to 1;

#include<iostream>
#include<stdio.h>
using namespace std;

void fun(int n){
    if(n==0){
        return;
    }
    cout<< n << " ";
    fun(n-1);
}

int main(){
    int i = 64;
    fun(i);
    return 0;
}