/*
In the C++ Standard Template Library (STL), 
a std::map is an associative container that stores
key-value pairs with unique keys. 
It is part of the STL's associative container 
classes and provides a way to efficiently 
associate and look up values based on a key.


stores unique key and the values can be anything like duplicate values
not so unique

and keys can be of any datatype like integer, float, double, pair, string, char, etc (BUT ONLY IN CASE OF MAP NOT IN CASE OF UNORDERED_MAP)
UNORDERED_MAP DOES NOT ALLOW PAIR OR VECTOR ETC TO BE KEY

even values can be of any datatype

map stores unique keys in sorted order
*/

#include<iostream>
#include<stdio.h>
#include<map>
#include<utility> //for make_pair
using namespace std;

void explainMap(){

    map<int, int>mpp; // here <int, int> the first int is the key datatype and second int is value datatype

    map<int, pair<int, int>> mpp; // similarly here first int is key datatype and pair<int, int> is value's datatype

    map<pair<int, int>, int>mpp; // here key is of pair<int, int> datatype and value is of int datatype

    mpp[1] = 2 ; //{1, 2} this means at key 1 value 2 is store like it is represented

    mpp.emplace(3, 1); // this also means at key 3 value 1 is stored {3, 1}

    mpp.insert({2,4}); // this insert key value pair where 2 is the key and 4 is the value {2, 4}

    // the above inserted keys and values will be stored like this [{1,2}, {2,4}, {3,1}] keys are stored in sorted manner



    //for this map<pair<int, int>, int>mpp; the value will be stored like this

    //correct way to use a pair as a key according to chatgpt
    mpp[make_pair(2, 3)] = 10; // here {2, 3} is the key and the 10 is the value stored 

    //according to strivers video 
    mpp[{2,3}] = 10;

    for(auto it:mpp){
        cout<<it.first << " " << it.second << endl; // this will print [{1,2}, {2,4}, {3,1}], 1 and 2 
    }

    cout<< mpp[1]; // it will shows the value 2 as it is stored at key 1
    cout<< mpp[5]; // since key 5 does not exist in the map it will return 0 or we can say null

    auto it = mpp.find(3); // this will return the address where key 3 exist
    cout << *(it).second;  // this will return the value at key address 3 in this case it will print 1 as we are asking for *(it).second
 
    auto it = mpp.find(5); // if we search for key 5 and it is not there in the map then will point to the end() of the map after the last key [{1,2}, {2,4}, {3,1}, _] means at underscore place it will point

}




void explainMultiMap(){
    //everything same as map, only it can store duplicate keys and everything is in sorted order
    // like for example: {1, 2} and {1, 3} here 1 is the key so we can see key 1 can store duplicate values unlike map which stores only unique keys
    //only mpp[key] cannot be used here

}

void explainUnorderedMap(){
    // unordered map will not be sorted 
    // it will have unique keys
    //maps work in log(n) time but unordered map works in O(1) and in the worst case O(n);
}

int main(){
    
    return 0;
}