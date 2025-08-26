// find the occurence of element in an array using hash

#include<iostream>
#include<stdio.h>
using namespace std;

int main(){
    int n;
    cout<<"enter the size of the array: ";
    cin>>n;
    int arr[n];

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    int hashh[13] = {0};
    for(int i =0;i<n;i++){
        hashh[arr[i]] +=1;
    }

    int q;
    cout<<"Enter how many times you want to check for the elements ";
    cin>>q;

    while(q--){
        int numbers;
        cin>>numbers;

        cout<< hashh[numbers];

    }
    return 0;
}