// This code is for stack memory 

// #include<iostream>
// #include<stdio.h>
// using namespace std;

// struct rectangle{
//     int length;
//     int breadth;
// };


// int main(){
//     struct rectangle r = {10,5};
//     struct rectangle *ptr = &r;

//     r.length = 15;
//     cout<< "The length of rectangle length using . operator is: "<< r.length << endl;

//     (*ptr).length = 20; // This is one way of using the pointer to update the length's value
//     cout<< "The value of length is now changed using pointer and now value is: "<< (*ptr).length << endl;
//     ptr->length = 25; // This is another way of changing the value of member using pointer.
//     cout<< "The length of the rectangle is again updated using -> arrow operator and the value is: "<< ptr->length<< endl;

//     return 0;
// }

// Now the for dynamic memory allocation or heap memory allocation

// This code is for stack memory 

#include<iostream>
#include<stdio.h>
using namespace std;

struct rectangle{
    int length;
    int breadth;
};


int main(){
    struct rectangle *ptr; // IN c++ we can avoid to write struct before the name of structure unlike c. Meaning we can directly write rectangle r={20,4};

    ptr = (struct rectangle*) malloc(sizeof(struct rectangle)); // We could have also used:- ptr = new rectangle;

    ptr->length = 40;
    ptr->breadth = 34;

    cout<< "The length of the rectangle is: "<< ptr->length << endl;
    cout<< "The breadth of the rectangle is: "<< ptr->breadth<< endl;
    delete ptr;
    return 0;
}
    