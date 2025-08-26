#include<iostream>
#include<stdio.h>
using namespace std;

int main(){
    int **A;
    A = (int**)malloc(3*sizeof(int*));
    A[0] = (int*)malloc(4*sizeof(int));
    A[1] = (int*)malloc(4*sizeof(int));
    A[2] = (int*)malloc(4*sizeof(int));

     for(int i=0;i<3;i++){
        cout<< "Insert values inside row "<<i<<" ";
        for(int j=0;j<4;j++){
            cin>>A[i][j];
        }
        cout<< endl;
    }
 
    for(int i=0;i<3;i++){
        cout<< "Row:"<<i<<" ";
        for(int j=0;j<4;j++){
            cout<<A[i][j];
        }
        cout<< endl;
    }
    free(A);
    return 0;
}