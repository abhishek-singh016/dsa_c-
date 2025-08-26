//types of variables and datatypes

#include<iostream>
#include <string>

int main(){
    //integer datatypes (whole number)

    int age = 21;
    int year = 2021;
    int days = 7; //here decimal will be truncated and only 7 will be considered or printed


    //double/float datatype(number including decimal) 

    double price = 30.21;
    double cgpa = 7.3;
    double temperature = 45.2;
    float stockPrice = 123.3;

    // character datatype (single character)

    char grade = 'A';
    char initial = 'B';
    char currency = '$';

    // boolean datatype(true or false)

    bool student = false;
    bool button = true;
    bool power = true;

    // strings (objects that represents a sequence of text or character)
    
    std::string name = "boal"; // std:: is required before declaring a string 
    std::string country = "India";
    std::string food = "I like pizza!";

    std::cout<< food << std::endl;
    std::cout<< "hello"<< " " << name << std::endl; 

    std::cout<< student << std::endl;

    // getline(string)

    std::string str;
    std::cout<<"enter the text you want to write: ";
    std::getline(std::cin,str); //getline is used to take line of strings as input 
    std::cout<< str<<"\n";

    // size method in string to find the length of the string

    std::string stri = "ruadaia adfa";
    int len = stri.size(); // this will store the size of the string in len variable 

    stri[len-1] = 'k'; // this will change the character at len - 1 index to k
    
    std::cout << stri[len - 1]<<"\n"; // this will return the last character from the string since string always starts from 0 index and goes till n-1 index
    std::cout << stri;
    return 0;

}