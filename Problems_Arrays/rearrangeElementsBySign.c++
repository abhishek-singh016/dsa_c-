// rearrange array elements by sign 
// given array suppose is like this: arr[] = {3, 1, -2, -5, 2, -4}
// rearrange the above array in this manner: arr[] = {3, -2, 1, -5, 2, -4};

#include<iostream>
#include<stdio.h>
#include<vector>
using namespace std;

int main(){
    int n;
    cout<< "Enter the size of the array: ";
    cin>>n;
    int arr[n];

    for(int i=0; i<n;i++){
        cin>>arr[i];
    }

    vector<int>positive;
    vector<int>negative;

    for(int i=0;i<n;i++){
        if(arr[i] > 0){
            positive.push_back(arr[i]);
        }else{
            negative.push_back(arr[i]);
        }
    }

    for(int i=0; i < n/2; i++){
        arr[2*i] = positive[i];
        arr[2*i + 1] = negative[i];
    }

    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }

    return 0;
}