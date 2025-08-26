//In this problem we have to find the sum of any two elements present inside the given array which could sum up to the given target
// and return their indices
// arr[2, 6, 5, 8, 11], target = 14
//answer should be index [1, 3]; which has value 6 and 8 which sum up to become 14


//brute force approach to do this

#include<iostream>
#include<stdio.h>
using namespace std;

int main(){
    int n, target;
    cout<<"Enter the size of the array: ";
    cin >> n;
    cout<<"Enter the target value: ";
    cin >> target;
    int arr[n];

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }

    cout<<endl;

    for(int i=0; i<n; i++){
        for(int j=i+1;j<n;j++){
            if(i == j) continue;

            if(arr[i] + arr[j] == target){
                cout<< "The index which add to make the up is: "<< i << ", " << j << endl;
            }
        }
    }
    return 0;
}

// better solution


// #include<iostream>
// #include<stdio.h>
// #include<map>
// using namespace std;

// int main(){
//     int n;
//     cin>>n;
//     int arr[n];

//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//     }

//     unordered_map<int, int>mpp;

//     for(int i=0;i<n;i++){
//         mpp[i] = arr[i];
//     }

//     int target;
//     cout<< "enter the target you want to check: ";
//     cin>>target;

//      for(int i=0;i<n;i++){
//         int comp = target - arr[i];
//         if(mpp.find(comp) != mpp.end()){
//             return mpp[comp], i;
//         }
//         mpp[arr[i]] = i;
//      }


//     return 0;
// }