//Write a C++ program to find the largest three elements in an array.

#include<iostream>

using namespace std;

int main(){
    int n, first_largest, second_largest, third_largest;

    cout << "Enter the size of the array: ";
    cin >> n;
    int A[n];
    cout << "Enter the elements of the array: " << endl;

    for(int i=0;i<n;i++){
        cout<<"element " << i+1 << " ";
        cin>>A[i];
    }

    first_largest = second_largest = third_largest = A[0];

    for(int j=1;j<n;j++){
        if(A[j]>first_largest){
            third_largest = second_largest;
            second_largest = first_largest;
            first_largest = A[j];
        }else if(A[j]> second_largest){
            third_largest = second_largest;
            second_largest = A[j];
        }else if(A[j]>third_largest){
            third_largest = A[j];
        }
 }



    for(int i=0;i<n;i++){
        cout<<"elements " <<"are "  <<" " <<A[i] << endl;
    }


    cout << "The first largest is " << first_largest << "  second largest is " << second_largest << "  third largest is: " << third_largest ;

    

    return 0;
}