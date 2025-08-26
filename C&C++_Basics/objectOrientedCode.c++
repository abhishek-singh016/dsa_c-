// // In this code the function and members are declared and defined inside the class
// #include<iostream>

// using namespace std;

// class rectangle{ // class
//     private: // private access specifier
//     int length;
//     int breadth;
//     public:// public access specifier

//     rectangle(int l,int b){ // this rectangle here is a constructor
//         length = l;
//         breadth = b;
//         cout << "Length: "<< length <<endl;
//         cout << "breadth: "<<breadth<<endl;
//     }

//     int area(){
//         return length * breadth;
//     }

//     int perimeter(){
//         int p;
//         p = 2*(length + breadth);
//         return p;
//     }
// };

// int main(){
//     int l,b;
//     cout<<"enter the length and breadth of the rectangle: "<<endl;
//     cin>>l>>b;
//     rectangle r(l,b); // r is object>> rectangle is a class
//     cout<<"Area: "<< r.area()<<endl;
//     cout<<"perimeter: "<< r.perimeter()<< endl;
//     return 0;
// }

// In the code below the members and functions are declared inside the class but defined outside the class;

#include<iostream>

using namespace std;

class rectangle{ // class
    private: // private access specifier
    int length;
    int breadth;
    public:// public access specifier

    rectangle(int l,int b);// this rectangle here is a constructor

    int area();

    int perimeter();
};

//NOW HERE WE CAN SEE THE ALL THE MEMBER FUNCTIONS ARE DECLARED INSIDE THE CLASS BUT DEFINED OUTSIDE OF THE CLASS and to do so we use 
// the name of the class with ::(scope resolution operator) followed by the name of the function name 

int rectangle::area(){
        return length * breadth;
    }

int rectangle :: perimeter(){
        int p;
        p = 2*(length + breadth);
        return p;
    }

rectangle::rectangle(int l,int b){ 
        length = l;
        breadth = b;
        cout << "Length: "<< length <<endl;
        cout << "breadth: "<<breadth<<endl;
    }

int main(){
    int l,b;
    cout<<"enter the length and breadth of the rectangle: "<<endl;
    cin>>l>>b;
    rectangle r(l,b); // r is object>> rectangle is a class
    cout<<"Area: "<< r.area()<<endl;
    cout<<"perimeter: "<< r.perimeter()<< endl;
    return 0;
}