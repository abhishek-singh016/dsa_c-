// structure in heap memory 

#include<iostream>

using namespace std;

struct  rectangle
{
    int length;
    int breadth;
};


int main(){
    rectangle *p;
    p = (struct rectangle *) malloc (sizeof(struct rectangle)); // this is the way of declaring a structure in heap memory using c language function malloc
    
    p->length = 10;// value is assigned in p.length here structure is in heap and pointer is in stack memory
    p->breadth = 5;

    cout<< p->length << endl << p->breadth<<endl;
    //Deallocate memory when no longer needed
    // free is used in c language to deallocate the dynamic memory when we use malloc keyword to allocate the dynamic memory
    free(p); // this will free the dynamically allocated memory 

    rectangle *q;
    q = new rectangle;//this is the way to make a structure in heap memory in c++ language, we use new to allocate in heap memory

    q->length = 30;
    q->breadth = 40;


    cout<< q->length << endl << q->breadth << endl;
    //delete is used in c++ when we use new keyword to allocate memory
    delete q; // this will again free the dynamically allocated memory 
    return 0;
}