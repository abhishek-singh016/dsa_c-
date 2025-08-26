// find the occurence of a character in a string using hash

#include<iostream>
#include<stdio.h>
using namespace std;

int main(){
    string s;
    cout<< "Enter the string: ";
    cin>> s;

    int hashh[26] = {0}; //hash is always in int and other thing is I am taking the size of the hash 26 because I'm only considering 
    //lower case alphabets for all kinds of characters we can take 256 instead of 26
    for(int i=0;i<s.size();i++){
        hashh[s[i]-'a']++;
    }

    int q;
    cout<<"enter the how many times you want to check for the characters: ";
    cin>>q;

    while(q--){
        char c;
        cin>>c;
        cout<< hashh[c-'a']<<endl; 
    }
    return 0;
}