// find the missing numbers in an array from a given range
// like if N = 5;
// arr[] = {1, 2, 4, 5}; its range is 1 to 5
//but since one number is missing it will iterate through the loop in range n-1 
//0 - 9 [0, 1, 2, 3, 4, 5, 6, 7, 9] here also numbers are 9 but the range is of 10 numbers from 0 to 9 

//brute force approach

// #include<iostream>
// #include<stdio.h>
// using namespace std;

// int main(){
//     int N;
//     cout<<"enter the number for range: ";
//     cin>>N;

//     int arr[N];

//     for(int i=0;i<N-1;i++){
//         cin>>arr[i];
//     }

//     for(int i=1;i<=N;i++){
//         int flag = 0;
//         for(int j=0;j<N-1;j++){
//             if(arr[j]==i){
//                 flag = 1;
//                 break;
//             }
//         }
//         if(flag == 0){
//             cout<<"The missing value in the array is: " << i << endl;
            
//         }
//     }
//     return 0;
// }



// for better approach to solve this problem

// #include<iostream>
// #include<stdio.h>
// #include<map>
// using namespace std;

// int main(){
//     int N, found;
//     cout<<"enter the number for range: ";
//     cin>>N;
//     int arr[N];

//     cout<<"Enter the elements in the array: ";

//     for(int i=0;i<N-1;i++){
//         cin>>arr[i];
//     }

//    unordered_map<int, int>mpp;

//     for(int i=0;i<N;i++){
//         mpp[arr[i]]=1;
//     }
    
//     for(int i = 1; i<=N-1;i++){
//         if(mpp[i]==0){
//             found = i;
//         }
//     }

//     cout<<"The number which is missing is: "<< found << endl;
 
//     return 0;
// }

// there are two optimal solution for this problem 

//1st solution 
#include<iostream>
#include<vector>
using namespace std;

int main() {
    int N, found;
    cout << "Enter the number for range: ";
    cin >> N;

    vector<int> arr(N - 1);  
    cout << "Enter the elements in the array: ";

    for(int i = 0; i < N - 1; i++) {
        cin >> arr[i];
    }

    int sum, s2;

    sum = (N * (N + 1)) / 2;
    s2 = 0;

    for(int i = 0; i < N - 1; i++) {
        s2 += arr[i];
    }

    found = sum - s2;
    cout << "The missing number is: " << found << endl;
    return 0;
}



