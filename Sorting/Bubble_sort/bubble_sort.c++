// sorting an array using selection sort 

#include<iostream>
#include<stdio.h>
using namespace std;

void Bubble_sort(int arr[], int n){
    int didSwap = 0;
    for(int i=n-1; i>=1; i--){
        // int didSwap = 0;
        for(int j = 0; j<= i-1; j++){
            if(arr[j] > arr[j+1]){

                swap(arr[j], arr[j+1]); // swaping can be done using both the method

                // int temp = arr[j+1];
                // arr[j+1] = arr[j];
                // arr[j] = temp;
                didSwap += 1;
            }
        }
        if(didSwap == 0){ //what this does is that it do not allow to iterate the loop if the array is already sorted
            break;
        }
        cout<<"The number of swap done is: "<<didSwap;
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

    Bubble_sort(arr, n);


    for(int i=0;i<n;i++){
        cout<< arr[i]<<" ";
    }
    return 0;
}