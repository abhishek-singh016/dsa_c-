/*
* Vector is one of the Container
* Vector is a container which is dynamic in nature
* we use vector when the size is unknown and it can increase and decrese its size unlike array
* since arrays has fixed and constant size and we cannot change, therefore vector becomes good option to use instead

*/

#include<iostream>
#include<vector>

using namespace std;

void explainVector(){
    
    vector<int>v;   //This is how we declare vector, here v is the name of the variable     
                    //so initially v is like v = {}
    v.push_back(1); // here push_back() method is used to push the value 1 into the variable v
                    // after using v.push_back(1) it is now v = {1};
    
    v.emplace_back(2); // emplace_back is another method similar to push_back but it is faster than push_back
                        // what it does is, it pushed new value in v making it like v={1,2};

    // we can also declare vector with pair

    vector<pair<int, int>> vec; // this is how we do vector with pair

    vec.push_back({1,2}); // this will again push back the paired value {1,2} in vec variable
    vec.emplace_back(1,2); // while using emplace_back we don't need curly braces it automatically pushes it into pair in variable

    vector<int>c(5,100); // now while declaring variable with vector like this means
                            // c has size of 5 with the values in it as 100 like c = {100,100,100,100,100}

    vector<int>b(5);       // now this means only size meaning size of b is 5 with no elements to occupy its space
                        // so it looks like this b = {0,0,0,0,0} , at the place of 0 it could also have garbage value
    
    vector<int>v1(5,20); // this means v1 = {20,20,20,20,20}
    vector<int>v2(v1); // this means vector v2 is another variable with similar size and value in it 
                        // v2 = {20,20,20,20,20} but mind here v2 and v1 is not same they both are different container


    cout<<v1[3]<<" "<< v.at(0); // so vector can be accessed in same fashion as arrays like v1[3] will return the value at index 3
                                // other way to is v.at(0) which is not used that much but v.at(0) means v[0] 

                                //another way to access elments of the vector is iterator which is explained in the iterators folder
}

int main(){
    explainVector();
    return 0;
}