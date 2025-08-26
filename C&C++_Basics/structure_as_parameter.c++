// we will be using structure as parameter in function

// CALL BY VALUE IS USED IN THIS CODE


// #include<iostream>
// #include<stdio.h>
// using namespace std;

// struct rectangle{
//     int length;
//     int breadth;
// };

// int area(struct rectangle r1){
//     return r1.length * r1.breadth;
// }

// int main(){
//     struct rectangle r={10,5};
//     cout<< "The area of the rectangle is: "<< area(r);
//     return 0;
// }


// CALL BY REFERENCE IS USED IN THIS CODE 

// #include<iostream>
// #include<stdio.h>
// using namespace std;

// struct rectangle{
//     int length;
//     int breadth;
// };

// int area(struct rectangle &r1){ // since we are using pass by reference operator here it means that variable r and r1 is same means r1 is alias of r
//     r1.length = 20; 
//     return r1.length * r1.breadth;
// }

// int main(){
//     struct rectangle r={10,5};
//     cout<< "The area of the rectangle is: "<< area(r);
//     return 0;
// }


//CALL BY ADDRESS IS USED IN THE BELOW CODE:


// #include<iostream>
// #include<stdio.h>
// using namespace std;

// struct rectangle{
//     int length;
//     int breadth;
// };

// int area(struct rectangle *r1,int l,int b){ // since we are using call by address we will be using pointer inside the function to hold the address of the actual parameter in formal parameter
//    r1->length = l;
//    r1->breadth = b;

//     return r1->length * r1->breadth;
// }

// int main(){
//     struct rectangle r={10,5};
//     cout<< "The area of the rectangle is: "<< area(&r,23,12) << endl;
//     return 0;
// }

//CALL BY VALUE FOR STRUCTURE HAVING ARRAY IN IT AS A MEMBER

#include<iostream>
using namespace std;

struct test {
    int A[5];
    int n;
};

void fun(struct test t1){ 
   
   
    for (int i = 0; i < 5; i++) {
        cout << " " << t1.A[i];
    }
    cout << endl;
}

int main() {
    struct test t = {{10, 5, 6, 3, 2}, 9};
    fun(t);

    
    return 0;
}


