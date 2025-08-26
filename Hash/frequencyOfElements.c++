//to find the number of times a element is occuring in the array

#include<iostream>
#include<stdio.h>
#include<map>
using namespace std;

int main(){
    int n;
    cout<<"Enter the size of the array: ";
    cin>>n;
    int arr[n];

    for(int i=0;i<n;i++){
        cin>> arr[i];
    } 

    unordered_map<int, int>mpp;

    for(int i=0; i<n; i++){
        mpp[arr[i]] += 1;
    }

    int p;
    cin>>p;

    for(int i=0;i<p;i++){
        if(mpp[arr[i]] == mpp[i]) return;
        cout<<mpp[arr[i]]<<endl;
    }

    // for(auto it: mpp){
    //     cout<< it.first << " -> "<< it.second<<endl;
    // }


    // int q;
    // cout<< "enter the number of times you want to check for numbers: ";
    // cin>>q;

    // while(q--){
    //     int num;
    //     cin>>num;
    //    cout<< mpp[num];
    // }
    return 0;
}