/*
A Queue is a linear data structure that follows 
the First-In-First-Out (FIFO) principle.
This means that the first element added to the queue
will be the first one to be removed. 
It can be visualized as a line of people waiting for 
a service, where the person who arrives first is the 
first to be served.

*/

#include<iostream>
#include<queue>
using namespace std;

void explainQueue(){
    queue<int> q;
    q.push(1); //{1}
    q.push(2); //{1, 2}
    q.emplace(4); //{1, 2, 4}

    q.back() += 5;

    cout<< q.back(); // it will print 9, as 5 is added into the last element that is 4 and becomes 9

    cout<<q.front();// it will print 1

    q.pop(); // this will remove 1 as it follows first in first out (FIFO) 
            // and will be left with {2, 9}
    
    cout<<q.front(); // now its 2 in the front after 1 is popped out {2, 9}

    // size, swap, empty same as stack 
}

int main(){
    
    return 0;
}