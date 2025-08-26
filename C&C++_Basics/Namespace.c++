// Namespace = provides a solution for preventing name conflicts
// in large projects. Each entity needs a unique name.
// A namespace allows for identically named entities
// as long as the namespaces are different.

#include<iostream>

using namespace std; // this line is used to use all the standard libraries for different actions
//it helps us to abvoid writing std:: before cout or string or anywhere by directly using this 

namespace first // this namespace we can see int x is again declared and assined in value of 1 and this will not throw error 
{
    int x = 1;
} // namespace first

namespace second
{
 int x = 2;   
} // namespace second



int main(){
    // int x = 0; 
    // int x = 1;  declaring same name of variable in main function will throw error so to avoid that we use namespace 
    using namespace second; // this will help us to not use scope resolution operator with first written with it
    std::cout<< x << std::endl;
    std::cout<< x<< std::endl; // this will print the value of x present in the main function
    std::cout<< first::x; // :: this is known as scope resolution operator and this way we can print the value of x from the first namespace declared above
    return 0;
}

