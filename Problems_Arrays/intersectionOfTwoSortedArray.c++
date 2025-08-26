// find the intersection of two sorted arrays 
//a[] = {1,2,2,3,4,5,6}
//b[] = {2,3,3,4,5,6,6,7};
//intersectionArr = {2,3,4,5,6}

// below code is a brute force approach to solve the problem

// #include<iostream>
// #include<stdio.h>
// #include<vector>
// using namespace std;

// int main(){
//     int n, m;
//     cout<<"Enter the size of the first array: ";
//     cin>>n;
//     int a[n];

//     for(int i=0;i<n;i++){
//         cin>>a[i];
//     }

//     cout<<"Enter the size of the second array: ";
//     cin>>m;
//     int b[m];

//     for(int i=0;i<m;i++){
//         cin>>b[i];
//     }

//     vector<int>visitedArr(m, 0); // this declare the visitedArr vector with size m and initialises values 0 into it
//     vector<int>intersectionArr;
    

//     for(int i=0;i<n;i++){
//         for(int j=0;j<m;j++){
//             if(a[i]==b[j] && visitedArr[j]==0){
//                 intersectionArr.push_back(a[i]);
//                 visitedArr[j] = 1;
//                 break;
//             }
//             if(b[j] > a[i]) break;
//         }
//     }

//     for(int i=0;i<intersectionArr.size();i++){
//         cout<< intersectionArr[i]<<" ";
//     }

//     return 0;
// }


// the below code is the optimal approach to solve the problem

#include<iostream>
#include<stdio.h>
#include<vector>
using namespace std;

int main(){
    int n, m;
    cout<<"Enter the size of the first array: ";
    cin>>n;
    int a[n];

    for(int i=0;i<n;i++){
        cin>>a[i];
    }

    cout<<"Enter the size of the second array: ";
    cin>>m;
    int b[m];

    for(int i=0;i<m;i++){
        cin>>b[i];
    }


    vector<int>intersectionArr;
    
    int i = 0;
    int j = 0;

    while(i<n && j<m){
        if(a[i] < b[j]){
            i++;
        }else if(a[i] > b[j]){
            j++;
        }else{
            intersectionArr.push_back(a[i]);
            i++;
            j++;
        }
    }

  

    for(int i=0;i<intersectionArr.size();i++){
        cout<< intersectionArr[i]<<" ";
    }

    return 0;
}
