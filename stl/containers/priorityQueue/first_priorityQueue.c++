/*
A Priority Queue is an advanced type of queue in 
which each element is associated with a priority, 
and elements are dequeued based on their priority 
rather than their order of insertion. Unlike a standard 
queue, where elements follow the First-In-First-Out (FIFO)
principle, a priority queue serves the highest-priority 
elements first.
*/


#include<iostream>
#include<stdio.h>
#include<queue>

using namespace std;

void explainPQ(){
    priority_queue<int> pq;

    // Priority Queue prioritize the values which are greater than others and keeps them on top
    // max heap
    pq.push(5);//{5}
    pq.push(2);//{5, 2}
    pq.push(8);//{8, 5, 2}
    pq.emplace(10);//{10, 8, 5, 2} 

    cout<<pq.top(); // prints 10 here since priority queue always prioritize the greatest value at the top

    pq.pop(); // {8, 5, 2} 10 is removed as it was the greatest value and was at the top 

    // Size, swap, empty function same as others

    // Minimum Heap
    // this will return the minimum value at the top in priority queue 

    priority_queue<int, vector<int>, greater<int>> pq; // inorder for us to get the minimum value we need to type this thing

    pq.push(5);//{5}
    pq.push(3);//{3, 5}
    pq.push(2); //{2, 3, 5}
    pq.emplace(10); //{2, 3, 5, 10} 

    // so as we can see from above the minimum value is being placed at the top of the queue in priority queue

    cout<<pq.top();// it will print 2, since 2 is at the top 

    
}

int main(){
    
    return 0;
}