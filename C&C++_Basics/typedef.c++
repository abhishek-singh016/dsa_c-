// typedef = reserved keyword used to create an additional name
// (alias) for another data type.
// New identifier for an existing type
// Helps with readability and reduces typos
//work better with templates


#include<iostream>
#include<vector>
using namespace std;

typedef std::vector<std::pair<std::string,int>> pairlist_t; // here all std::vector<std::pair<std::string,int>> this is one big datatype which is given alias as pairlist_t which is easy to write instead of writing full name _t is added as naming convention while 
//giving typedef to any datatype

typedef std::string text_t;

typedef int number_t;

// we can also write this things by below given method

using text_t = std:: string; // this method will also work fine
using number_t = int;

int main(){
    std::vector<std::pair<std::string,int>> pairlist;
    //instead of above datatype we can write

    pairlist_t pairlist; 

    std:: string firstName = "map";
    // instead of using std:: string we can directly write text_t
    text_t firstName = "frusky ";

    int age = 4;
    //instead of using int datatype we use here number_t datatype to take integer
    number_t age = 5;

    cout<< age;

    return 0;
}