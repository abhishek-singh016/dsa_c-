#include<iostream>
using namespace std;

int main(){
    int n;
    cout<< "Enter the number of elements you want in the array: ";
    cin>> n;

    int arr[n];
    int *ptr;
    ptr = arr;

    for(int i=0;i<n;i++){
        cout<< "Enter the elements in the array: "<< endl;
        cin>>ptr[i];
    }
    for(int j=0;j<n;j++){
        cout<< ptr[j] << endl;
    }

    return 0;
}