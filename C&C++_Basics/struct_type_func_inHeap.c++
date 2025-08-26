#include<iostream>
#include<stdio.h>
using namespace std;

struct rectangle{
    int length;
    int breadth;
};

struct rectangle *fun(){
    struct rectangle *ptr;
    ptr = new rectangle; // this is for c++ language to get access of heap memory in C we use 
    // ptr = (struct rectangle*)malloc(sizeof(struct rectangle));
    ptr->length = 6;
    ptr->breadth = 4;
    
    return ptr;
}

int main(){
    struct rectangle *p = fun();

    cout<<"Length " <<p->length << endl << "breadth "<<p->breadth << endl;
    
    return 0;
}