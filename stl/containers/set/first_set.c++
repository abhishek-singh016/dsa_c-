/*
set stores everything in sorted order.
set always stores unique value
*/

#include<iostream>
#include<stdio.h>
#include<set>
using namespace std;

void explainSet(){
    set<int>st;

    st.insert(1); //{1}
    st.emplace(2); // {1, 2}
    st.insert(2); // {1, 2} , this will not insert 2 twice because set always stores the elements in sorted order only and stores only unique value
    st.insert(4); // {1, 2, 4}
    st.insert(3); // {1, 2, 3, 4} // sorted even after the element 3 was insert after 4

    //Functionality of insert in vector
    //can be used also, that only increases
    // efficiency

    //begin(), end(), rbegin(), rend(), size(),
    //empty() and swap() are same as those of other containers

    //{1, 2, 3, 4, 5}

    auto it = st.find(3); // this will return an iterator and we know the iterator points to the address of the element rather than element itself
    // so it will point to the address of element 3 using an iterator

    //{1, 2, 3, 4, 5}

    auto it = st.find(6); // suppose if you try to find something which is not there in the sets then it will return the next address after the element at the end meaning 
    // suppose we have {1, 2, 3, 4, 5} and we try to find 6 then it will point to the address after the address of element 5, even if try to find something like this {1,3,5,7,8, _} point to the underscore's address

    st.erase(5); // {1, 2, 3, 4} it will delete 5 and maintains the sorted order
        // erase takes logarithmic time 

    int cnt = st.count(1); // this will check if 1 is there in the set or not if it is there then it will return 1 or will return 0 since all the elements in the sets are unique so 1 will be returned

    auto it = st.find(3);// finds the address of 3 with the help of iterator
    st.erase(it); // and this way with the help of iterator it will erase the element at that address
    // it takes constant time

    //{1, 2, 3, 4, 5}

    auto it1 = st.find(2);
    auto it2 = st.find(4);
    st.erase(it1, it2); // this will erase {1, 4, 5} [first, last) from first selected address to one before the last selected address will be deleted similar to vector

    //lower_bound() and upper_bound() function works in the same way 
    // as in vector it does.

    // this is the syntax


    auto it = st.lower_bound(2); 
    
    auto it = st.upper_bound(3);

    // //understanding lower_bound
    // int a[] = {1, 4, 5, 6, 9, 10}
    // int ind = lower_bound(a, a+n, 4) - a; // this search for where 4 occurs and doing - a will return the index of 4 in this case it is 1
    // int ind = lower_bound(a ,a+n, 7) - a; // this will search for where 7 occures in the array if it does not finds it then it will return immediate value which is greater than 7
    //     // in this case of array it is 9 since 9 is the immediate greater value that is occuring after 7 when 7 is not present and - a will return the index of it in this case it is 4

    // int ind = lower_bound(a, a+n, 11) - a; // this will search for the firs occurence of 11 and if it does not finds it, it will return the greatest immediate element after 10
    // // since there is no element after that so it will point to the end or the address next to it {1, 4, 5, 6, 9, 10, _ } this underscore address will be pointed and - a will return the index of it 
    // in this case it is 6

    //understanding upper_bound

    // int b[] = {1, 4, 5, 6, 9, 10};

    // int ind = upper_bound(a, a+n, 4) - a; // this will check for the occurence of 4 if 4 is found then it will return 5 rather than 4 because it always points to the next greater element in this case it was 5
    // int ind = upper_bound(a, a+n, 7) - a; // this will check for the occurence of 4 if found or not found it will point to the next greatest immediate element in the array in this case it is 9
    // int ind = upper_bound(a, a+n, 10) - a; // this will check for 10 and it will point to the next greatest immediate element in the array if no greatest element exist it will point to the end() meaning
    // //{1, 4, 5, 6, 9, 10, _ } it will point to the underscore index

    // this lower_bound and upper_bound function works in log(n);

}


//MULTISET

void explainMultiSet(){
    // Everything is same as set
    // except for it stores duplicate elements also
    // unlike in set, it used to store only unique values even after we try to insert thousands of same value it will store only one of it
    //but in multiset it will store all the repeated values and stores it

    multiset<int>ms;
    ms.insert(1);//{1}
    ms.insert(1);//{1, 1}
    ms.insert(1);//{1, 1, 1} storing 1 multiple times unlike set

    ms.erase(1); // all 1's erased, doing this will erase all the 1's in the multiset

    int cnt = ms.count(1); // this time will count all the number of 1's 

    ms.erase(ms.find(1)); //  this will erase only one occurence of 1 instead of deleting all the elements which are 1 

    // rest all functions same as set
}


//UNORDERED SET

void explainUnorderedSet(){
    //it does not stores the elements in the sorted manner
    // it does maintain the elements uniqueness only one element of same type will be stored no duplication
    
    //lower_bound and upper_bound function 
    //does not works, rest all functions are same
    // as above, it does not stores in any particular
    // order it has a better complexity
    // than set in most cases, except some when collision happens

    // in most of cases its time complexity is O(1) in constant time
    // in worst case it can happen O(n);





}


int main(){
    
    return 0;
}