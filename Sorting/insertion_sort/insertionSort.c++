// performing bubble sort using recursive function instead of using nested loops

#include<iostream>
#include<stdio.h>
using namespace std;

void insertionSort(int arr[], int n){
    for(int i=0; i<=n-1;i++){
        int j = i;
        
        while(j>0 && arr[j-1]>arr[j]){
            int temp = arr[j-1];
            arr[j-1] = arr[j];
            arr[j] = temp;
            j--;
        }
    }
    cout<< "Array after using sorting function: "<<endl;

    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";   
    }

}

int main(){
    int n;
    cout<<"enter the size of the array: ";
    cin>>n;
    int arr[n];

    for(int i=0; i<n;i++){
        cin>>arr[i];
    }

    insertionSort(arr, n);
    return 0;
}