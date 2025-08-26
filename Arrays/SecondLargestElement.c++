// find the second largest element from a given array

#include<iostream>
#include<stdio.h>
#include<climits>
using namespace std;

int main(){
    int n;
    cout<< "Enter the size of the array: ";
    cin>>n;

    if(n<2){
        cout<<"Enter the size of the array more than 1 or else no second largest element can be found: ";
    }

    int arr[n];

    for(int i=0; i<n; i++){
        cin>> arr[i];
    }

    int largest = INT_MIN;
    int secondLargest = INT_MIN;

    for(int i=1;i<n;i++){
        if(arr[i]>largest){
            secondLargest = largest;
            largest = arr[i];
        }else if(arr[i] > secondLargest && arr[i] != largest){
            secondLargest = arr[i];
        }
    }

    for(int i=0; i<n; i++){
        cout<< arr[i]<< " ";
    }

    if(secondLargest == INT_MIN){
        cout<< " There is no second largest element present in the array.";
    }else{
        cout<<"second largest value in the array is: "<< secondLargest << endl;
    }
    return 0;
}   