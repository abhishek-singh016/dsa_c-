#include<iostream>
using namespace std;

int main(){
    int n;
    cout<< "Enter the number of elements you want in the array: ";
    cin>> n;

    int *ptr;
    ptr = new int[n]; // This new function is used to get access of heap memory using pointer.

    for(int i=0;i<n;i++){
        cout<< "Enter the elements in the array: "<< endl;
        cin>>ptr[i];
    }
    for(int j=0;j<n;j++){
        cout<< ptr[j] << endl;
    }

    delete [ ]ptr;

    return 0;
}

// OTHER way of doing it in c is:-

#include<iostream>
#include<stdio.h>
#include<stdlib.h>
using namespace std;

int main(){
    int n;
    printf("Enter the number of elements you want in the array: ");
    scanf("%d",&n);

    int *ptr;
    ptr = (int*)malloc(n * sizeof(int)); // This new function is used to get access of heap memory using pointer.

    for(int i=0;i<n;i++){
    printf("Enter the elements in the array: ");
        scanf("%d",&ptr[i]);
    }
    for(int j=0;j<n;j++){
        printf("%d\n ",ptr[j]);
    }

     free(ptr);

    return 0;
}