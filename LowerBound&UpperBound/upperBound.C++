//upper Bound is the smallest index such that arr[index] > target.
//for example let us consider an array:- [2, 3, 6, 7, 8, 8, 11, 11, 11, 12], target = 6;
//upper bound = 3rd index which is arr[3] = 7, since it is greater than 6 and it is the smallest index who has value greater than 6
// if target = 13 then it will return the last hypothetical index in this case index 10
// condition for applying lower or upper bound is that array or any other container must be sorted first 
// it should be sorted already before applying lower bound or upper bound since these two are based on binary search thats why


#include<iostream>
#include<stdio.h>
using namespace std;

int upperBound(int arr[], int n, int target){
    int low = 0, high = n-1;
    int ans = n;
    while(low <= high){
        int mid = (low + high)/2;
        if(arr[mid] > target){
            ans = mid;
            high = mid - 1;
        }else{
            low = mid + 1;
        }
    }
    return ans;
}

int main(){
    int n;
    cout<<"Enter the size of the array: ";
    cin>>n;
    int arr[n];

    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    int target;
    cout<<"Enter the target value: ";
    cin>>target;

    int ub = upperBound(arr, n, target);
    cout<<"The lower bound index is: " << ub<<endl;

    //UPPER_BOUND() in c++ STL method:-

    //incase of vectors

    //auto ub = upper_bound(vec.begin(), vec.end()) - vec.begin();

    //incase of arrays

    //auto ub = upper_bound(arr, arr+n);

    return 0;
}

