#include<iostream>
using namespace std;

int substring(string &str){
    int n = str.length();
    return n*(n+1)/2;
}
int main(){
    string str= "punith";
    cout<<"the given string is :"<<str<<endl;
    cout<<"the number of substring in the string is :"<<(substring(str))<<endl;
    return 0;
}
/*
If the string has length n, here’s what happens:

From position 0, you can create n substrings.

From position 1, you can create n-1 substrings.

From position 2, you can create n-2 substrings.

...

From position n-1, you can create 1 substring.*/