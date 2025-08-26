//find the highest frequency number and lowest frequency number in an array

#include<iostream>
#include<stdio.h>
#include<map>
using namespace std;

int main(){
    int n;
    cout<<"enter the size of the array: ";
    cin>>n;
    int arr[n];

    for(int i = 0; i < n; i++){
        cin>>arr[i];
    }

    unordered_map<int, int>mpp;

    for(int i = 0;i<n;i++){
        mpp[arr[i]]++;
    }

    // for(auto it: mpp){
    //     cout<< it.first <<"->"<<it.second<<endl;
    // }
    int hcount = 0;
    int helement = 0;

    int lcount = INT_MAX;
    int lelement = 0;
    for(auto it:mpp){
        if(it.second > hcount){
            hcount = it.second;
            helement = it.first;
        }
        if(it.second < lcount){
            lcount = it.second;
            lelement = it.first;
        }
    }
    cout<<"highest frequency element: "<< helement<<" with frequency of: "<< hcount<<endl;
    cout<<"lowest frequency element: "<< lelement << " with frequency of: "<< lcount<<endl;

    return 0;
}