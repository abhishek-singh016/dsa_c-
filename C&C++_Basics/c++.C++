#include<iostream>

using namespace std;

int main(){
    int A[10]={3,5,2,6,7};
    

    cout<<sizeof(A)<<endl; // cout is used to print the things in the terminal like printf and endl is used to change to the new line 
    
    cout<<A[7]<<endl;
   cout<< A[8]<<endl;
//    printf("%d",A[8]); // So we can use functions of c as well in c++ like here we are using printf instead of cout

   for(int i=0;i<10;i++){
    cout<<A[i]<<endl;
   }
    return 0;
}