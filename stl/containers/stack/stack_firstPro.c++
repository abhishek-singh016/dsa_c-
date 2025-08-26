/*
stack is also a container
stack is something as LIFO(Last In First Out)
 
stack basically has three most used function they are
1 push
2 pop
3 top

others are also there which are discussed in the code section 

*/

#include<iostream>
#include<stdio.h>
#include<stack> // this header file is needed to include stack 
using namespace std;

void explainStack(){
    stack<int>st;

    st.push(1);//{1}
    st.push(2);//{2,1}
    st.push(3);//{3,2,1}
    st.push(3);//{3,3,2,1}
    st.push(5);//{5,3,3,2,1}
    st.emplace(6);//{6,5,3,3,2,1}

    cout<<st.top(); // it will print 6 *** st[4] is invalid as stack do not allow indexing ***
    // .top only tell us what is there on the top of the stack

    st.pop();// st looks like {5,3,3,2,1}

    cout<<st.top();// it will print now 5


    cout<< st.size(); // it will print 5
    cout<< st.empty(); // it will print false

    stack<int>st1,st2;
    st1.swap(st2); // it will swap the values

    // in time complexity wise all the functions will happen in O(1)
}

int main(){
    
    return 0;
}