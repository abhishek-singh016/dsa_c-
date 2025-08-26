// check if the string is a palindrome or not 
// for example :-  "MADAM" = MADAM same in reading from both left to right and vice versa

#include<iostream>
#include<stdio.h>

using namespace std;

bool palindromeString(int i, string c, size_t n){
    if(i>=n/2){
        return true;
    }
    if(c[i] != c[n-i-1]){
        return false;
    }

   return palindromeString(i+1,c,n);
}

int main(){
    string word;
    cout<<"enter the string: ";
    cin>> word;

    size_t size = word.length(); //size_t is used to store the size of anything since size can never be in negative it takes care of it

    // cout<< size<<" ";
    int check = palindromeString(0,word,size);
    if(check==1){
        cout<<"palindrome string ";
    }else{
        cout<<"not palindrome string ";
    }
    return 0;
}