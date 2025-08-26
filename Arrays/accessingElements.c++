#include<iostream>
#include<stdio.h>
using namespace std;

int main(){
    int A[5] = {2,3,5,6,7};
    //couple of ways to access the elements inside the array A[] are as follow:-

    cout<< A[2]<<endl; // array name and index number which you want to access

    // using for loop to traverse through all the elements of the array

    for(int i=0;i<5;i++){
        cout<< A[i]; // it'll print all the elements in the array
    }
    cout<<endl;
    cout<< 3[A]<<endl; // this is another way to access elements using index value outside the square box and the name of the array inside the box
 
    cout<< *(A+2)<< endl; // this is a way to access the elements using pointers
    return 0;
}