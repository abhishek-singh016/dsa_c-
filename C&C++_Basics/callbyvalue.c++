// #include<iostream>
// #include<stdio.h>
// using namespace std;

// void swap(int x,int y){ //This is returning any value and is taking only value of actual parameters in formal parameters thats why it won't support swapping
//     int temp;
//     temp = x;
//     x = y;
//     y = temp;
// }

// int main(){
//     int a,b;
//     a = 10;
//     b = 4;
//     swap(a,b);
//     cout<< "The value of a is " << a << " and the value of b is: " << b ;  //The output won't swap the values of a and b;
//     return 0;
// }

// call by value functions work best with the function which is returning some kind of value;

#include<iostream>
#include<stdio.h>
using namespace std;

int add(int x, int y){
    int z;
    z = x + y;
    return z; // since it is returning value c here hence call by value function will work well with this code
}
int main(){
    int a,b,sum;
    a = 10;
    b = 20;
    sum = add(a,b);
    cout<< "The result of the addition is: "<< sum;
    return 0;
}