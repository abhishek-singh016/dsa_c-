#include<iostream>
using namespace std;

class employee{
    private:
    int a,b,c;

    public:
    int d,e;

    void setData(int a1,int b1,int c1);

    void getData(){
        cout<< "The value of a: " << a << endl;
        cout<< "The value of b: " << b << endl;
        cout<< "The value of c: " << c << endl;
        cout<< "The value of d: " << d << endl;
        cout<< "The value of e: " << e << endl;

    }
};

void employee :: setData(int a1,int b1,int c1){ // :: (scope resolution operator) it is used when we are defining the function or method outside the class
    a = a1;
    b = b1;
    c = c1;
}

int main(){
    employee e1;
    e1.d = 5;
    e1.e = 3;
    e1.setData(2,3,5);
    e1.getData();
    return 0;
}



