// to find if the element exists in the array

#include<iostream>
#include<stdio.h>
#include<map>
using namespace std;

int main(){
    int n;
    cout<<"enter the size of the array: ";
    cin>>n;
    int arr[n];

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    unordered_map<int, bool>mpp;

    for(int i=0;i<n;i++){
        mpp[arr[i]] = true;
    }

    int q;
    cout<<"enter the number of times you want to check the map for element: ";
    cin>>q;

    while (q--){
        int num;
        cin>>num;

        if(mpp.find(num) != mpp.end()){
            cout<< num <<" the element exist: ";
        }else{
            cout<< num <<" the element does not exist: ";
        }
    }
    
    return 0;
}   