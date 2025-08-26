// Since we already know how to take input values from user in c
//now lets learn how do we take input in c++ from user itself.


#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the values: ";
    cin>>n;
    int arr[n];

    for(int i=0;i<n;i++){
        cout<<"Element "<<i + 1<< ":";
        cin>>arr[i];
    }
    cout<<"Elements you entered: "<< endl;
    for(int j=0;j<n;j++){
        cout<<"Element "<<j + 1<<": "<< arr[j]<< endl;
    }

    return 0;
}