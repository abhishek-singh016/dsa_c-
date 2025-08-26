#include<iostream>
#include<stdio.h>
using namespace std;

bool comp(pair<int, int>p1, pair<int, int>p2){ // this boolean comparator function is required to do the sorting if it ask us to do in our own way
    if(p1.second < p2.second) return true;
    if(p1.second > p2.second) return false;
    // if above to condition do not follow than it is obvious that those two are equal and therefore 

    if(p1.first > p2.first) return true;
    return false;  
}

void explainExtra(){
    sort(a, a+n); // this will sort the given elements where a is gonna be the index 0th element means 1st element and a+n means the index after the last element
   // meaning  {1,2,3,4,5,_} the a+n will point to underscore index  which simply means [start, end) start index will be included and end index will not be included 

    sort(v.begin(), v.end()); // this will sort the given vector where again start index will be included and end element will not be included

    sort(a+2, a+4); // this will sort the element at index 2 to element at one past the last element meaning {1, 2, 5, 3} so in this 2 index value 5 and index 3 value 3 should be sorted 
    // to sort them we if we use the above code it will sort it from index 2 to one past the index 3 and hence we should always give one index more than upto what we need to sort

    sort(a, a+n, greater<int>); // sorts in descending order when we write greater<int> meaning suppose {4, 5, 2, 1} then it will sort the this in {5, 4, 2, 1}

    //now inorder for us to sort in our own way we do 

    pair<int, int>a[] = {{1,2}, {2,1}, {4,1}}; 

    //sort it according to second element    //*** so first it will sort according to second element of the pair so this is what we will get {{2,1}, {4,1}, {1,2}}
    //if second element is same, then sort  //*** and when the values at the second elements are same then sort it according to the first element but in descending order
    // it according to first element but in descending order  //*** so it will become since {{2,1}, {4,1}} have equal element at second position therefore it will become {{4,1}, {2,1}, {1,2}}

    // to do the above kind of sorting we use

    sort(a, a+n, comp); // comp is nothing but a self written comparator, this comparator is nothing but self written boolean function
    //{{4,1}, {2,1}, {1,2}}

    int num = 7;
    int cnt = _builtin_popcount(); // this checks the number of setbits meaning the number of 1's in binary form of number 7 which is 111 or any number chosen like for 6 whose binary form is 110
    // so it will return 3 for 7 and 2 for 6 since 7 has 3, 1's in its binary form and 6 has 2, 1's in it binary form\

    long long num = 12413514613431344;
    int cnt = _builtin_popcountll(); // this function is use when the number is very long then we use it

    string s = "123"; //now to print all the permutation of the given string 123 will be calculated using the next function 
                    //but first we must know that in order for us to all the permutation of a string we need to give it in sorted order 

    //to sort it we do

    sort(s.begin(), s.end()); // this will first sort the string and then find the permutation 

    do{
        cout << s << endl; 
    }while(next_permutation(s.begin(), s.end())); // this loop will find the permutation since it has the permutation function 

    //suppose if we have a string s = "231";
    // then it will find the permutation till:- 312, 321 and thats it 
    // thats why in order to have proper permutation we need to keep the strings in sorted order


    //to find the max element we use this algorithm

    int maxi = *max_element(a, a+n); // this will find the maximum element's address from an array or anywhere {1, 10, 5, 6} it will find the address of 10 and to return the value we use * operator
    
    // similarly there is min operator as well

    int mini = *min_element(a, a+n); // this will find the minimum element's address from the array and then we can return the value using * operator


}

int main(){
    
    return 0;
}