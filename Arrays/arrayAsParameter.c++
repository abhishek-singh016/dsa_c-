// //function returning an Array

// #include<iostream>
// #include<stdio.h>
// using namespace std;

// void func(int arr[],int n){
//     for(int i=0;i<n;i++){
//         cout<<arr[i]<<" ";
//     }
//      cout<< "this is array was called from function!";
//     cout<<endl;
// }

// int main(){
//     int A[] = {2,3,4,6,7};
//     func(A, 5);

//     for(int x:A)
//     cout<< x << " ";
//     cout << "this array was called from main function. ";
//     return 0;
// }


//function returning an array from dynamic memory

#include<iostream>
#include<stdio.h>
using namespace std;

int * fun(int n){ 
    int *p;
    p = (int *)malloc(n*sizeof(int));
    for(int i=0;i<n;i++){
        cin>>p[i];
    }
    return p;
}

int main(){
    int *A;
    A = fun(5);
    for(int i=0;i<5;i++){
        cout<<A[i]<< " ";
    }
    free(A);
    return 0;
}
