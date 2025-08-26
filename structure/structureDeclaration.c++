#include<iostream>
#include<cstring> //this is header file is required for strcpy function to work

using namespace std;

struct student //defining the structure and it does not consume any memory until the variable is declared
{
    char name[25]; // these are all the members of the structure
    int rollNo;
    char dept[10];
    char addr[50];
    int marks;
}s2,s3,s4; // we can directly declare the variables here also while creating structure or 

struct student s5,s6,s7; // is also a way to declare a variable this is correct way as well


int main(){
    // student s = {"johnny",34,"btech", "ubad",65};   ---> if we declare and initialize the variable like this we won't be needing
    // any strcpy to write strings into character arrays
    
    student s;    // this is declaration of variable of structure
    strcpy(s.name, "Johnny");
    s.rollNo = 21003;
    strcpy(s.dept, "btech");    //strcpy is used to copy strings into character arrays
    strcpy(s.addr, "bumbampura");
    s.marks = 43;

    cout<< s.name << endl ;
    cout << s.addr << endl ;
    cout << s.marks << endl ;
    cout << s.dept << endl ;
    cout << s.rollNo << endl ;

    return 0;
}