/*
program to create a class called Car that has private member variables for company, model
and year. Implement member functions to get and set these variables
*/

#include<iostream>
#include<stdio.h>
using namespace std;

class car{
    private:
    string company;
    string model;
    int year;
    public:

    void setCompany(const string &c){ // const is used to maintain the integrity and it make sure that parameter does not get modified
        company = c;
    }
    void setModel(const string &m){
        model = m;
    }

    void setYear(const int &y){
        year = y;
    }

    string getCompany(void){
        return company;
    }
    string getModel(void){
        return model;
    }
    int getYear(void){
        return year;
    }

};

int main(){
    car c1;
    c1.setCompany("BMW");
    c1.setModel("X02");
    c1.setYear(1965);
    cout<<"Company: "<< c1.getCompany()<<endl;
    cout<<"model: "<< c1.getModel()<<endl;
    cout<<"year: "<< c1.getYear()<<endl;
    return 0;
}