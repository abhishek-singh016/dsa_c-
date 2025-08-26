//print all the divisors of a number

// #include<iostream>
// #include<stdio.h>
// using namespace std;

// int main(){
//     int n;
//     cout<<"Enter the number: ";
//     cin>>n;

//     for(int i=1;i<=n;i++){
//         if(n%i==0){
//             cout<< i << " ";
//         }
//     }
    
//     return 0;
// }


// other way to do this more efficient way 

#include<iostream>
#include<stdio.h>
#include<cmath>
#include<vector>
using namespace std;

int main(){
    int n;
    cout<<"Enter the number: ";
    cin>>n;
    vector<int>v;
    for(int i=1;i<=sqrt(n);i++){
        if(n%i==0){
            v.push_back(i);
            if(n/i != i){
            v.push_back(n/i);
            }
        }
    }

    sort(v.begin(), v.end());

    for(int i =0;i < v.size();i++){
        cout<< v[i]<<" ";
    }

    return 0;
}