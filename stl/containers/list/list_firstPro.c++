/*
The std::list container in C++ is a part of the
Standard Template Library (STL).
It is a sequence container that allows for
efficient insertion and deletion of elements from
anywhere in the container. Unlike std::vector, 
which is implemented as a dynamic array, std::list is 
typically implemented as a doubly-linked list.

*/

#include<iostream>
#include<stdio.h>
#include<list> // we need to include this header file to work on list
using namespace std;

void explainList(){
    list<int>ls; // this is how we declare list variable here ls is a variable

    ls.push_back(2);// {2} this will push the value 2 in the list
    ls.emplace_back(4); // {2,4} this emplace_back will also push the value in the list 

    ls.push_front(5); // {5,2,4} this push_front function will push the value in front of the list
    ls.emplace_front(20);//{20,5,2,4}

    // push_back is not efficient in comparison to emplace_back
    
    // rest functions same as vector
    //begin, end, rbegin, rend, clear, insert, size, swap 

}

int main(){
    
    return 0;
}