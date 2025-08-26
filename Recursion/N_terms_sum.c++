// sum of first n terms like this
// n = 3
// 1^3 + 2^3 + 3^3 = 36

#include<iostream>
#include<stdio.h>
#include<cmath>
using namespace std;

int sumOfSeries(long long n){
    int sum = 0;
    if(n==0){
        return 0;
    }

    return sumOfSeries(n-1);
    sum+= pow(n,3);
}

int main(){
    long long i;
    cin>>i;
    int result = sumOfSeries(i);
    cout<< result;
    return 0;
}