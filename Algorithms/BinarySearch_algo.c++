// this is the code for performing binary search
// we will search for the target value if it is present in the array or not 
// condition to apply binary search in an array is array should be sorted and should have unique elements
// binary search will only return the index value at which the target value is present else it will return -1

#include<iostream>
#include<stdio.h>
using namespace std;

int binarySearch(int arr[], int n, int target){
    int low = 0, high = n - 1;
    while(low <= high){
        int mid = (low + high)/2;
        if(arr[mid] == target) return mid;
        else if(target > arr[mid]) low = mid+1;
        else high = mid-1;
    }
    return -1;
}

int main(){
    int n;
    cout<<"Enter the size of the array: ";
    cin>>n;
    int arr[n];

    for(int i = 0; i < n; i++){
        cin>>arr[i];
    }

    int target;
    cout<< "Enter the target value which you want to search in the array using binary search! ";
    cin>>target;

    int ans = binarySearch(arr, n, target);
    cout<<ans<<endl;

    return 0;
}