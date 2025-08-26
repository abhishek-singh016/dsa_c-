/*
Methods or Functions can also be declared inside the class
we have two ways two define and initialize it, one is inside the class
and other one is outside the class
*/

// #include<iostream>

// using namespace std;

// class hello{ // hello is class name, it is basically a class 
//     public:
//     void fun(){ // declaring and defining the method or function inside the class
//         cout<< "Hello world!." << endl; 
//     }
// };

// int main(){
//     hello show; // show is an object declared with class name hello

//     show.fun();
//     return 0;
// }

// other way is to declaring it in the class and defining it outside the class

#include<iostream>

using namespace std;

class binary{
    private:
    string s;
    void chk_bin(void); // This string s is private (default), c++ assume anything which is not public as private if not declared
public:
    void input(void);
    void compliment_bin(void);
    void display(void);
};

void binary::input(void){
    cout<< "Enter your binary number: "<< endl;
    cin>> s;
    chk_bin(); // instead of calling it inside the main function (although that will require function to be open for public access) we used it inside the other function
    //this is called nesting of member functions
}

void binary::chk_bin(void){
    for(int i=0;i<s.length();i++){
        if(s.at(i)!='0' && s.at(i)!='1'){
            cout<< "Number is not binary." << endl;
            exit(0);
        }
    }
}

void binary::compliment_bin(void){
     for(int i=0;i<s.length();i++){
         if(s.at(i) == '0'){
             s.at(i) = '1';
         }
         else{
             s.at(i) = '0';
         }
     }
}

void binary :: display(void){
    cout<<"Displaying the compliment of binary number you entered"<<endl;
    for(int i=0; i < s.length();i++){
        cout<< s.at(i);
    }
    cout<<endl;
}

int main(){
    binary b;
    b.input();
   // b.chk_bin(); ---> This function is private and can only be accessed inside the class
    b.compliment_bin();
    b.display();
return 0;
}

