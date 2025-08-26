/*
The deque (pronounced "deck") container in C++ Standard
Template Library (STL) stands for "double-ended queue." 
It's a sequence container that allows fast insertion 
and deletion of elements at both the beginning and the
end. Here's a detailed overview of the deque container:

*/


#include<iostream>
#include<stdio.h>
#include<deque>// inorder for us to use deque in the program we need to include this header file
using namespace std;

void explaiDeque(){

    deque<int>dq; // this is how we declare deque and dq is the name of the variable
    dq.push_back(1);//{1} pushes the value 1 in the deque
    dq.emplace_back(2); // {1,2} again emplace_back also pushes the value in the deque

    dq.push_front(4);//{4,1,2} push_front pushes the value in the front in deque
    dq.emplace_front(5);//{5,4,1,2} emplace_front also pushes the value in the front in deque

    dq.pop_back(); //{5,4,1} it removes the value present at the back of the deque in this case it was 2
    dq.pop_front();//{4,1} it removes the value present at the front of the deque in this case it was 5

    dq.back();// used to access and modify the last element in the deque
    // suppose dq = {4,2,6,23,32}
    //dq.back(); would allow us to access element 32
    //and if we do dq.back() = 40; it will modify the value 32 to 40

    dq.front();// used to access and modify the first element of the deque
    // suppose dq = {2,3,4,5,62}
    //dq.front(); would return 2 
    //dq.front()=50; will modify the dequre to {50,3,4,5,62}
       
    // rest functions same as vector
    //begin, end, rbegin, rend, clear, insert, size, swap 

}

int main(){
    
    return 0;
}