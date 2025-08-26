//put all the zeroes to the end of the array 
//arr[]= {1,2,3,0,3,0,4,0,5,0,0};
//arr[]= {1,2,3,3,4,5,0,0,0,0,0};

//the below code is the brute force approach to solve the problem

// #include<iostream>
// #include<stdio.h>
// #include<vector>
// using namespace std;

// int main(){

//     int n;
//     cout<<"enter the size of the array: ";
//     cin>>n;
//     int arr[n];

//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//     }    

//     cout<<"before putting the zeroes to the end array looks like: "<<endl;

//     for(int i=0;i<n;i++){
//         cout<<arr[i]<<" ";
//     }

//     vector<int>vec;

//     for(int i=0; i<n;i++){
//         if(arr[i] != 0){
//             vec.push_back(arr[i]);
//         }
//     }

//     int NumOfZeroes = vec.size();

//     for(int i=0;i<vec.size();i++){
//         arr[i] = vec[i];
//     }

//     for(int i=NumOfZeroes; i<n;i++){
//         arr[i] = 0;
//     }

//     cout<<"After putting the zeroes to the end array looks like: "<<endl;

//     for(int i=0;i<n;i++){
//         cout<< arr[i]<<" ";
//     }
//     return 0;
// }

// the optimal way to solve the problem is below 

#include<iostream>
#include<stdio.h>
#include<vector>
#include<climits>
using namespace std;

int main(){

    int n;
    cout<<"enter the size of the array: ";
    cin>>n;
    int arr[n];

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }    

    cout<<"before putting the zeroes to the end array looks like: "<<endl;

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }

    cout<<endl;

    int j = INT_MAX;
    // int j = -1; this can also be used instead of using INT_MAX

    for(int i=0;i<n;i++){
        if(arr[i] == 0){
            j = i;
            break;
        }
    }

    for(int i=j+1;i<n;i++){
        if(arr[i] != 0){
            swap(arr[i], arr[j]);
            j++;
        }
    }

    cout<<"after putting zeroes to the end of the of array: "<<endl;
    
    for(int i=0; i<n; i++){
        cout<< arr[i] << " ";
    }

    return 0;
}