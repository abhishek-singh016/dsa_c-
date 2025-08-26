#include<iostream>

using namespace std;

class rectangle{
    private: // private access specifier is only accessible inside the class.
    int length;
    int breadth;
    
    public: //public access specifier can be accessed outside the class.
    rectangle(int l,int b){ // HERE rectangle is a constructor.. //The name of the constructor is always same as the name of the class name.
        length = l;
        breadth = b;
        cout<< "length: "<< l << endl;
        cout << "breadth: "<< b << endl;
    }

    int area(){
        return length * breadth;
    }

    void changeLength(int x){
        length = x;
        cout<<"new length: "<< x <<endl;
    }
};
int main(){
    rectangle r(10,5);
    cout<< "The area: "<< r.area()<< endl;
    r.changeLength(30);

    return 0;
}