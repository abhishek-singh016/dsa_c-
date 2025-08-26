// sorting an array using selection sort 

#include<iostream>
#include<stdio.h>
using namespace std;

void selection_sort(int arr[], int n){
    int temp;

    for(int i = 0; i <= n-1;i++){
        int min = i;
        for(int j=0; j <= n; j++){
            if(arr[j] < arr[min]){
                min = j;
            }
        }
        swap(arr[min], arr[i]); // this swap function can also be used to swap the indexes
        // temp = arr[min];
        // arr[min] = arr[i];
        // arr[i] = temp;
    }
}

int main(){
    int n;
    cout<< "enter the size of the array ";
    cin>>n;
    int arr[n];

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    selection_sort(arr, n);


    for(int i=0;i<n;i++){
        cout<< arr[i]<<" ";
    }
    return 0;
}