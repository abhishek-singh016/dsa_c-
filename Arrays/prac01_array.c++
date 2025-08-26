//practice question on array 
//Write a C++ program to find the largest element of a given array of integers.

#include<iostream>

using namespace std;

int main(){
    int n ;
    cout << "Enter the size of the array: ";
    cin >> n;
    int A[n];
    cout << "Enter the elements of the array: " << endl;

    for(int i=0;i<n;i++){
        cout<<"element " << i+1 << " ";
        cin>>A[i];
    }
    int k = A[0];
    for(int j=0;j<n;j++){
        
        if(k<A[j]){
            k = A[j];
        }
    }

    for(int i=0;i<n;i++){
        cout<<"elements " <<"are "  <<" " <<A[i] << endl;
    }


    cout << "The greatest element in the array is: " << k;

    

    return 0;
}