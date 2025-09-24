#include<iostream>
using namespace std;

bool isSame(string str1, string str2){
    return str1 == str2;
}
int main(){
    string str1 ="punith";
    string str2 ="punith";

    cout<<"is the strings are same ?? "<<(isSame(str1, str2) ? "YES" : "No")<<endl;

    return 0;
}

/*
his approach compares two strings to check if they are the same. It works by using the equality operator (==) to compare both strings
 character by character. If the strings are identical, it prints "Yes", otherwise, it prints "No". 
 The comparison stops as soon as a mismatch is found, or if one string ends before the other. The program performs this comparison
  in a straightforward way without any extra steps, simply checking the content of the strings*/