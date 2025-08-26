/*
In C++ Standard Template Library (STL), iteratorsare objects that allow you to traverse (iterate over) elements
in containers (such as arrays, vectors, lists, etc.).
They are similar to pointers in that they can be used to access
elements within a container. Iterators provide a way to loop through the
container, access and modify elements, and also allow containers to be used
in a generic way, enabling the same algorithms to work with different types of containers.

*/

#include <iostream>
#include <vector>
using namespace std;

void explainIterator()
{
    vector<int> v = {10, 20, 30, 40, 50}; // declaring and initializing a vector of size 5 with elements 20 at each index
    v.push_back(60);
    // to access vector using iterator we use :: operator
    vector<int>::iterator abc = v.begin(); // with :: operator we use iterator keyword and abc is name of the iterator it can be anything as per users choice
                                           // v.begin method is used to start the iteration from beginning from 0th index memory address of vector v

    auto cd = v.begin(); // this is another way of declaring an iterator more readable and clean and easy way

    // an iterator always points to the memory address not at the element of the vector somewhat like pointers
    abc += 5;
    cout << *(abc) << " "; // now we know, inorder for us to know the value of element present at some memory address we use * dereferencing operator like in case of pointers
                           // we used to do

    abc--;
    cout << *(abc) << " ";

    vector<int>::iterator abc = v.end(); // this v.end() will point to the memory address next to the last element's memory address
                                         // which means it will be something like this if v = {23,25,64,74,13} then this will point to the
                                         // memory address of v={23,25,64,74,13,_} where underscore is right after the last element's memory address
                                         // doing abc--; will give us the value 13 in this case

    auto cd = v.end();     // similarly iterator can be assigned for end() as well

    vector<int>::reverse_iterator rabc = v.rend(); // this function v.rend() is reverse end
                                                   // means v = {23,25,64,74,13} will change into something like v = {13,74,64,25,23} and iterator pointing at memory address
                                                   // before the element 13 which will be something like v = {_,13,74,64,25,23}, it will be pointing to the underscore's address

    vector<int>::reverse_iterator rabc = v.rbegin(); // this function is same as rend but this time the beginning will be from last elements for example: v={23,25,64,74,13}, then
                                                     // iterator will point to the last element which is 13 in this case and it will begin from there and if we do abc++ then it will
                                                     // increase in reverse order which means instead of going to next memory it will come back to the element adjacent to the current element
                                                     // which is in left hand side which is 74 in this case


    v.back(); // here .back() method is another method of container what it does is, It returns a reference to the last element of the container.
            //suppose there is vector variable named v which is having values like v = {2,3,4,5,6}, then v.back() will point to 6 in this vector 

    //INORDER TO PRINT ALL THE ELEMENTS OF VECTOR WE DO THE FOLLOWING THINGS

    for(vector<int>::iterator it = v.begin(); it != v.end();it++){ //this is very long way to assign the datatype of "it" here writing all the things like vector<int>::iterator and all rather there is shortcut way in the next loop
        cout<< *(it)<<" "; // this will return the elements actual value instead of address
    }

    for(auto it = v.begin(); it != v.end(); it++){ // this is another way of declaring the datatype using auto, auto automatically knows the datatype according to the value assigned
        cout<< *(it) << " ";    //[auto can be used for any type of value to assign datatype according to the value itself like auto a = 5.3, here auto will assign float to it automatically]
    }

    // FOREACH LOOP 

    for(auto it : v){ // here it will go through all the elements of vector v and since, vector v has integer type of value the "it" is used with auto so it will automatically change its datatype to int type and go through all the elements 
        cout<< it << " ";
    }

    // DELETION OF ELEMENTS FROM VECTOR
    // {10,20,30,40,50}
    v.erase(v.begin()+1);//this will erase or delete the elements at index one greater than begin index that is 1
                        // so this vector will be reshuffled into {10,30,40,50}
    
    //{12,45,74,34,23}, delete multiple elements from the vector

    v.erase(v.begin()+2,v.begin()+4); // to delete multiple elements in vector we use .erase() with .begin()+ the index value of element which you want to delete and
                                        // comma ',' again .begin() + the element you want to delete one greater index value from that element in short
                                        // {12,45,74,34,23} if you want to delete 74 and 34 then index of 74 and index of 23 which is one greater than 34 will be taken 
                                        // so first element index will be included but the second elements index will not be included something like this [start,end)
    // the above erase will result into {12,45,23} because index of 74 was included and index of 23 was given but it will not be included and element before it, will be deleted 

    //INSERT FUNCTION 

    vector<int>v(2,100); // {100,100} vector v with 2 elements each being 100
    v.insert(v.begin(),300); // {300,100,100} doing this will insert 300 at beginning index that is index 0 and element which was earlier there on the first index will be moved to index 1 and element at 1 will move to index 2
    v.insert(v.begin(),1,10); //{300,10,100,100} this will insert the value 10 at index 1 and rest elements will be moved one index up 
    v.insert(v.begin()+1,2,5);// {300,5,5,10,100,100} this will insert 5 at index 1 and 2 rest elements will move one index up but remember there is + with begin to add value at multiple index

    //copying or adding one vector to another vector

    vector<int>rit(2,50); //{50,50}
    //now I want to add this rit vector in v we do

    v.insert(v.begin(), rit.begin(),rit.end()); // {50,50,300,5,5,10,100,100} the vector rit is added in vector v and the elements of vector rit is added in the beginning therefore the vector becomes {50,50,300,5,5,10,100,100}
                            // inorder to add a vector into another vector we need to write the end() as well so it could take all the elements starting from 0 index till end index


    // size function in vector
    //{10,20}
    cout<< v.size();// this will give 2 for vector v = {10,20}

    //pop function in vector

    v.pop_back();//{10} this will pop out or remove the last element of the vector in this case it was 20 

    // swap function 
    vector<int>v1;
    vector<int>v2;
    // v1 -> {10,20}
    // v2 -> {30,40}
    
    v1.swap(v2); //v1 -> {30,40}, v2 -> {10,20}

    // clear function
    v.clear(); // erases the entire vector

    cout<< v.empty(); // this will return true if the vector is empty like this {}, and will return false even if 
                    // there is one value in it like {1} 

}           


int main()
{

    // IN THIS CODE WE ARE INITIALIZING THE ITERATORS AGAIN AND AGAIN WITH THE SAME NAME
    // AND ITERATORS CANNOT BE DECLARED IN THE SAME SCOPE WITH TWO OTHER NAMES SO
    // INSTEAD WILL BE TYPING THE CORRECT CODE IN THE NEXT FILE
    explainIterator();
    return 0;
}