#include<iostream>

using namespace std;

class car{
    public:
    string brand;
    int maxSpeed;
    int year;
    
    car(string x,int y,int z);
    // car(string x,int y,int z){ // we can also define a constructor outside the class but it should be first declared in the class
    //     brand = x;
    //     maxSpeed = y;
    //     year = z;
    // }
   void getInfo(void){
        cout<< "The brand of the car is: " << brand << " and its max speed is: " << maxSpeed <<" the year in which it was launch was: " << year << endl;
    }
};

car::car(string x,int y,int z){ // Constructor outside the class, but with ::(scope resolution operator) and with class and constructor name same as class name;
    brand = x;
    maxSpeed = y;
    year = z;
}

int main(){
    car car1("BMW",250,1998);
    car1.getInfo();
    car car2("volvo",190,2012);
    car2.getInfo();
    car car3("mustang",270,1965);
    car3.getInfo();
    return 0;
}


