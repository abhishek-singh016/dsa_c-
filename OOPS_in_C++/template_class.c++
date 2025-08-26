// Use of generic class using template

#include<iostream>

using namespace std;

template<class T> // This is template class used to make the class generic.. By generic means we don't need to specify the datatype in the class itself
                  //rather we can give template which assigned by the user later in the main function .
class arithametic{
    private:
    T a;        // we replace every datatype with the template class datatype in this case it is T.
    T b;
    public:
    arithametic(T a, T b);
    T add();
    T sub();
}; // template class starts from the starting of the class and ends at the end of the curly braces with semi-colon

template<class T> // if the members of the class functions are defined outside of the class function then we need to use the template class again
arithametic<T>::arithametic(T a, T b){
    this->a = a;
    this ->b = b;
}

template<class T> // similarly here as well because template class ends every time after the curly braces
T  arithametic<T>:: add(){ // we need to keep in mind that while writing class anywhere outside the class itself we need to use class type like "arithametic<T>" in this code
    T c;
    c = a+b;
    return c;
}

template<class T>
T arithametic<T>::sub(){ // any member function with any kind of return datatype should be of template class as well in this case T arithametic
    T d;
    d = a-b;
    return d;
}

int main(){
    arithametic<int> ar(3,4); // in the end we need to determine the datatype we want the class to act in. In this case we used int we could have also used float.
    cout<<"Addition: "<< ar.add()<<endl;
    cout<<"Subtraction: "<< ar.sub()<<endl;

    arithametic<float> ar1(5.1,2.2); // works perfectly fine for float as well
    cout<<"Addition: "<< ar1.add()<<endl;
    cout<<"Subtraction: "<< ar1.sub()<<endl;
    return 0;
}