/*
This is the first method to create a 2D Array inside the stack memory.
*/

#include<iostream>
#include<stdio.h>
using namespace std;

int main(){
    int A[3][4] = {{1,2,3,4},{2,4,6,8},{1,3,5,7}}; // declaration and intialization of 2D array

    for(int i=0;i<3;i++){
        cout<< "Row:"<<i<<" ";
        for(int j=0;j<4;j++){
            cout<<A[i][j];
        }
        cout<< endl;
    }


    return 0;
}