//Lower Bound is the smallest index such that arr[index] >= target.
//for example let us consider an array:- [3, 5, 8, 15, 19], target = 8;
//find the smallest index such that arr[index] >= target
// in the above array case index = 2 is the answer, since at arr[2] = 8 and target is also = 8 
// therefore smallest index is 2;
// another example is let target = 9
//arr[3] = 15 is the smallest index 3 with value 15 who is greater than 9
// since 15 >= 9 therefore its index in the array is 3;
//if suppose target = 20, which is not present in the array then lowerbound will be last hypothetical index in
//this  case index 5 

// condition for applying lower or upper bound is that array or any other container must be sorted first 
// it should be sorted already before applying lower bound or upper bound since these two are based on binary search thats why


#include<iostream>
#include<stdio.h>
using namespace std;

int lowerBound(int arr[], int n, int target){
    int low = 0, high = n-1;
    int ans = n;
    while(low <= high){
        int mid = (low + high)/2;
        if(arr[mid] >= target){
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

    int lb = lowerBound(arr, n, target);
    cout<<"The lower bound index is: " << lb<<endl;

    //LOWER_BOUND() in c++ STL method:-

    // auto lb = lower_bound(arr, arr+n); // for arrays

    // auto lb = lower_bound(vec.begin(), vec.end()) - vec.begin(); // for vectors

    // //to find lowerBound from any specific starting index to any specific ending index we do 

    // //incase of arrays
    // auto lb = lower_bound(arr+2, arr+7);
    // //the above line of code will find lower bound from index 2 to 6 [2,6] index 7 will not be included

    return 0;
}

