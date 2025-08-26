// PURPOSE of this code is to show case the use of foreach Loop which is something new c++ and how it works is shown below;

#include<iostream>
using namespace std;

int main(){
    int arr[10]={1,2,3,5,6,7,4,2,6,7};

    for(int i:arr){ // This is how foreach loop is initialized 
        cout<<i<<endl;
    }
return 0;
}