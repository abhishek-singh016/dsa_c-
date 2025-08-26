#include<iostream>
#include<string>

using namespace std;

class Teacher{
    //properties
    public:
    string name;
    string dept;
    string subject;
    double salary;

    Teacher(){
        cout<<"Hello Wolrd"<<endl;
    }
    //methods are also known as member functions
    void changeDept(string newDept){
        dept = newDept;
    }
};

int main(){
    Teacher t1;
    return 0; 
}