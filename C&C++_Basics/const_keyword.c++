/* const keyword is used to fix the value of something which you want 
in your program to be constant and unchanged 
for example like:
value of pi or speed of light */

#include<iostream>

int main(){
    const double PI = 3.14159; //this is how we declare any variable to const
    // PI = 32.34; // this will not allow us to change the value of PI to something else as it is already fixed and constant
    double radius = 10;
    double circumference = 2 * PI * radius;

    std::cout<< circumference<< " cm";

    return 0;
}