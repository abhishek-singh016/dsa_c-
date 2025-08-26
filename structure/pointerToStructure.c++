//pointers to structure

#include<iostream>

using namespace std;

struct rectangle{
    int length;
    int breadth;
};

int main(){
    rectangle r = {10,5}; // in c++ we don't need to use struct in main function when declaring a variable 
    //but in c language we do need to use struct. something like this:- struct rectangle r = {10,6};
    cout<<r.length<<endl << r.breadth<<endl; // for normal variable we use . operator 

    rectangle *p = &r; // this declaring and initializing of pointer variable

    cout<< p->length<< endl<< p->breadth<<endl; // this is the way of accessing the values of structure using pointer 
                    // using -> operator 

    p->length = 15; // this will modify the values of variable r from 10 to 15

    p->breadth = 40;// similarly this will also modify the value of r from 5 to 40
    // we are using -> operator to access the variable r 

    cout<< p->length << endl << p->breadth << endl; // this will print the new updated value 
    return 0;
}