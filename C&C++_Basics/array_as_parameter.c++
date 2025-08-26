// #include<iostream>
// #include<stdio.h>
// using namespace std;

// void fun(int A[],int n){ //here A[] is used as pointer, we can also use *A but for passing array as parameter we need to be specific and we pass it as A[]
//     for(int i=0;i<n;i++){ // also A[] is working as passed by address since arrays can only be passed as parameter why its address is passed as formal parameter in function
//         cout<< " " << A[i];
//     }
// }

// int main(){
//     int a[5] = {2,3,4,5,6};
//     fun(a,5);
    
//     return 0;
// }

// we can also modify the array which is present in the main function 

// #include<iostream>
// #include<stdio.h>
// using namespace std;

// void fun(int A[],int n){ 
//    A[0] = 25; //The value will be changed and will be reflected in the main funtion
//    A[1] = 10; 
// }

// int main(){
//     int a[] = {2,3,4,5,6};
//     fun(a,5);
//     for(int x:a) // use of foreach loop
//     cout<< x << " ";// The values are changed.
//     return 0;
// }

// Array as parameter using malloc or heap memory or by dynamic memory

#include<iostream>
#include<stdio.h>
using namespace std;

int * fun(int n){  // here * is used before the function name to signify that the value returned by the function is gonna be array type 
   int *ptr;
   ptr = new int[n]; // used in C++               //    ptr = (int*)malloc(n * sizeof(int)); ---> used in C

   for(int i=0; i<n;i++){
    cout<<"Enter element: "<< i+1<<": ";
    cin>> ptr[i];
   }
   return (ptr);
}

int main(){
    int *A,m;
    cout << "Enter the element:  " ;
    cin >> m;

    A = fun(m);
    
    for(int i=0; i<m;i++){
    cout<< A[i]<<" ";
   }
   cout << endl;
    delete[]A;
    return 0;
}