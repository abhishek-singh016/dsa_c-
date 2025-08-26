#include<iostream>

using namespace std;

class fruits{
    public:
    string color;
    string taste;

    fruits(string c,string t){ // This is constructor.. it should always have same name as the class name, it should always be public and it does not have any return value
        color = c;
        taste = t;

        cout<<"The color of the apple is: " << c << endl;
        cout<<"The taste of the apple is: " << t << endl;
    }
};

int main(){
    fruits apple("Red","juicy sweet");
    return 0;
}

// constructor without any parameter unlike the above code:

// #include<iostream>

// using namespace std;

// class greetings{
//     public:
//     greetings(){
//         cout<< "Hello world!!" << endl;
//     }
// };

// int main(){
//     greetings toTheWorld;

//     return 0;
// }