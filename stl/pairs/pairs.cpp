// Pair is like a datatype and it lies in Utility library

#include<iostream>
#include<utility>
using namespace std;

void explainPair(){
    pair<int, int> p1 = {1, 3}; // pair helps to store pair of value of any kind into a variable in this case variable p1 and the value should be defined into curly braces
    cout << p1.first << " " << p1.second << endl; // This is how we will access the values inside the pair by writing the name of the variable with its value's position like p1.first will give 1 as result

    pair<int, pair<int, int> > p2 = {1,{3,4}}; // we use nested pair to store multiple number of values 
    
    cout << p2.first << " " << p2.second.second << " " << p2.second.first << endl;//This is how we access the elements of the nested pair
    // like p2.second.second will return 4 as output

    //we can also declare array as pair .. so pair can also be datatype or treated as datatype and it lies in the utility library
    pair<int, int> arr[] = {{1, 2}, {2, 5}, {5, 1}};
    cout<< arr[1].second << endl; // this will return value at index 1 and that too the second value of the pair which means it will print 5
}

int main(){
    explainPair();
    return 0;
}