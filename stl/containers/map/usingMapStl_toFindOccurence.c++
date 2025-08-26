//instead of using hash now in this code we are about to use map to find the occurence of the elements in the array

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
        cin>>arr[i];
    }

    map<int, int>mpp;
    for(int i=0;i<n;i++){
        mpp[arr[i]]++;
    }

    for(auto it:mpp){ // this is how we iterate in the map using iterator and auto function
        cout<< it.first << "->"<< it.second<<endl;
    }

    int q;
    cout<<"enter how many times you want to check for the values: ";
    cin>>q;

    while(q--){
        int numbers;
        cin>>numbers;
        cout << numbers<<" appear for "<< mpp[numbers]<< " times" << " ";

    }
    return 0;
}