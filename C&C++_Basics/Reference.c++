// This is reference operator where the address of a and r is same it means r is a nickname or alias of a.
#include<iostream>
#include<stdio.h>
using namespace std;

int main(){
    int a = 10; // so here a = r = 10
    int &r = a;
    int b = 30;
    r = b; // doing this will result, since a = r and b = r therefore a = b = r = 30

    cout<< a << endl;
    cout<< r << endl;
    r++;
    cout<< a << endl << r << endl;
    return 0;
}