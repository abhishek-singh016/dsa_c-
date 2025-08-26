// The motive this code is to check the sizeof the pointer for all types of datatype like :- float,int,double,char and struct.

#include<iostream>
#include<stdio.h>
using namespace std;

struct rectangle{
    int length;
    int breadth;
};

int main(){
    int *p1;
    float *p2;
    char *p3;
    double *p4;
    struct rectangle *p5;

    cout<< sizeof(p1) << endl;
    cout<< sizeof(p2) << endl;
    cout<< sizeof(p3) << endl;
    cout<< sizeof(p4) << endl;
    cout<< sizeof(p5) << endl;


// The result output will return the size of pointers as 8 bytes because pointers take 8 bytes of space in memory in modern compiler
// in older version of compilers it takes 4 bytes.
    
    return 0;
}