#include<iostream>
#include<stdio.h>
using namespace std;

void swapArrayElement(int i,int arr[], int n){
    if(i>=n/2) {
        return;
    }
    swap(arr[i], arr[n-i-1]);
    return swapArrayElement(i+1, arr, n);
}


int main(){

    int x;
    cout<< "enter the size of array! ";
    cin>>x;
    int A[x];
    for(int i=0; i<x;i++){
        cin>>A[i];
    }

    swapArrayElement(0,A,x);

    for(int i=0;i<x;i++){
        cout<< A[i] << " ";
    }
    
    return 0;
}