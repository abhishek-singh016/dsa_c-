// to perform linear search into the given array and find out a particular number for which we are looking for
// arr[] = {1,3,4,5,6,2}; num 2, find 2 in the arr
// it should return index value of 5

#include<iostream>
#include<stdio.h>
using namespace std;

int main(){
    int n;
    cout<< " Enter the size of the array: ";
    cin>>n;
    int arr[n];

    for(int i=0; i<n;i++){
        cin>>arr[i];
    }

    int num;
    cout<<"Enter the number you want to search for its index: ";
    cin>>num;

    for(int i=0;i<n;i++){
        if(arr[i]==num){
            // return i; // use this in case of functions
            cout<<i<<endl;
        }
    }
    //return -1 in case of functions;
    return 0;
}