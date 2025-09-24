#include<iostream>
using namespace std;

bool rotateStr(string &str1, string &str2){
   str1 += str1;

   return str1.find(str2) != string::npos;
 
}
int main(){
    string str1= "yxx";
    string str2="xxy";
    cout<<"is the strings "<<str1 <<" and "<<str2 <<" rotatable ? "<<(rotateStr(str1, str2) ? "YES ": "NO") <<endl;

    return 0;
}
/* 
s1 += s1;:

This step concatenates s1 to itself.
If s1 = "yxx", after this line, s1 will become "yxxyxx".

Why is this done? By concatenating s1 with itself, we now have a string that contains all possible rotations
 of s1. For example, "aabaab" contains the following substrings:
yxx
xxy
xyx

So, any rotation of s1 will appear as a substring within the concatenated string.

s1.find(s2) != string::npos:

The find function searches for s2 within the string s1. It returns the position of the first occurrence
 of s2 within s1 if it exists. If s2 is not found, it returns string::npos.

The condition s1.find(s2) != string::npos checks whether s2 is a substring of the concatenated string s1. 
If s2 is found, it means s2 is a rotation of s1, and the function returns true. Otherwise, it returns false. */