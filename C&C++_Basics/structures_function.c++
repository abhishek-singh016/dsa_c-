#include<iostream>
#include<stdio.h>
using namespace std;

struct rectangle{
    int length;
    int breadth;
};

void initialize(struct rectangle *r1,int l, int b){
    r1->length = l;
    r1->breadth = b;
    cout<<"Length: "<< r1->length << endl ;
    cout << "breadth: "<<r1->breadth << endl;
}

int area(struct rectangle r1){
    return r1.length * r1.breadth;
}

void changeLength(struct rectangle *r1,int l){
    r1->length = l;
    cout<< "length: "<< r1->length << endl;
}

int main(){
    struct rectangle r;
    initialize(&r,10,5);
    area(r);
    cout<<"area: "<< area(r)<< endl;
    changeLength(&r,20);
    return 0;
}