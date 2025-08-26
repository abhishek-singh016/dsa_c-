/*
the arrays created in the heap memory or dynamic memory is known as dynamic array
*/

#include<iostream>
#include<stdio.h>
using namespace std;

int main(){
    int *ptr;
    int *p;

    ptr = new int[5]; // new operator is used for dynamic memory allocation(HEAP MEMORY) in c++;
    ptr[0] = 5; // initializing dynamic array
    cout<< ptr[0]<<endl;
    delete []ptr; // this will free the memory allocated in heap after the work is done and prevents the memory leakage
    
    
    p = (int *)malloc(sizeof(int)*5); // malloc operator is used to allocate heap memory in c language
    p[4] = 10;
    printf("%d",p[4]);
    free(p); // this free operator is used to free the memory allocated in the heap to prevent memory leakage.


    return 0;
}

