/*
program to create a class called person that has private member variables
for name,age and country. Implement member functions to set and get the values of these variables
*/

#include<iostream>

using namespace std;

class person{
    private:
    string name;
    int age;
    string country;
    public:
    // person(string){}
    void set(string n,int a,string c){
        name = n;
        age = a;
        country = c;
        // cout<<"Name: "<< name<< endl;
        // cout<<"age: "<< age<< endl;
        // cout<<"Country: "<< country<< endl;

    }
    string getName(void){
        return name;
    }
    int getAge(void){
        return age;
    }
    string getCountry(void){
        return country;
    }
    
};

int main(){
    person p1;
    p1.set("Abhishek",23,"India");
   cout<<"Name: "<< p1.getName() <<endl;

    cout << "Age: "<<p1.getAge()<<endl;
    cout<<"country: "<<p1.getCountry()<<endl;
    return 0;
}