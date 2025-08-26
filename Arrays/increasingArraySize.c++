/*
Array size cannot be increased directly for doing so we use another array in the heap
memory of greater or desired new size and after that we store the values of earlier array in
it and delete the earlier array to prevent memory leakage and hence we get our array size increased*/

#include<iostream>
#include<stdio.h>
using namespace std;

int main(){
    int *p , *q;

    p = new int[5];
    p[0]= 4;p[1]= 5;p[2]= 7;p[3]= 4;p[4]= 9;
    for(int i=0;i<5;i++){
        cout<<p[i]<< endl;
    }

    q = new int[10];
    for(int i=0;i<5;i++){
        q[i]=p[i];
    }
    delete[]p;
    p = q;
    q = NULL;

    cout<< "Array size after the increment using pointer q" << endl;
    for(int i=0;i<10;i++){
        cout<<p[i]<< endl;
    }

    cout<< "pointer's address: "<< &p << endl;
    cout<< "pointer points to: "<< p << endl;
    cout<< "q pointer's address: "<<&q<<endl;
    cout<< "pointer points to: "<< q << endl;
    return 0;
}