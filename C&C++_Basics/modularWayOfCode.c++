// Code can be written in either monolithic and in modular or procedural way
// HERE IN THIS FILE WE WILL LEARN MODULAR WAY.

#include<iostream>

using namespace std;
struct rectangle{
    int length;
    int breadth;
};

void initialize(rectangle *r,int l,int b){
    r->length=l;
    r->breadth=b;
}

int area(rectangle r){
    return r.length * r.breadth;
}

int perimeter(rectangle r){
    int p;
    p = 2*(r.length + r.breadth);
    return p;
}

int main(){
    rectangle r={0,0};
    int l,b;
    cout<<"Enter the length and breadth of the rectangle: "<< endl;
    cin>>l>>b;
    initialize(&r,l,b);
    cout<<"Area: " <<area(r)<<endl;
    cout<< "perimeter: " << perimeter(r);
    return 0;
}