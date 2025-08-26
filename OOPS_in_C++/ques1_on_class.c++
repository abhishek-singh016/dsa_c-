// class to find the area and circumference of the circle by taking radius from the user

#include<iostream>

using namespace std;

template <class T> // template class
class circle{
    private:
    T radius;
    public:
    circle(T r){ // Constructor
        radius = r;
    }
    float area();
    float circumference();
};

template<class T>
float circle<T> :: area(){
    float c;
    c = 3.14 * radius * radius;
    return c;
}

template <class T>
float circle<T> :: circumference(){
    float d;
    d = 2 * 3.14 * radius;
    return d;
}

int main(){
    circle<int> gola(5);
    cout<<"Area: "<<gola.area()<<endl;
    cout<<"Circumference: "<<gola.circumference()<<endl;
    return 0;
}