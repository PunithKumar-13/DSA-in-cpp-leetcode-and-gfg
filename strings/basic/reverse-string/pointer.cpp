#include<iostream>
#include<string>
using namespace std;

string reverseString( string str){
    int left =0 , right= str.length() -1;

    while(left < right){
        swap(str[left], str[right]);

        left++;
        right--;
    }
    return str;
    
}
int main(){
    string str;
    cout<<"Enter a string"<<endl;
    getline(cin,str);

    cout<<" the reversed string for the given string "<<str<<" is "<<reverseString(str)<<endl;
    return 0;
}

/*

// C++ Program to reverse a string using recursion
#include <bits/stdc++.h>
using namespace std;

// Function to reverse the string using recursion

void revStr(string &s, int l, int r) {
  
    // Base case: When left and right pointer meet
    if (l >= r)
        return;

    // Swap characters at left and right
    swap(s[l], s[r]);

    // Recursive call to reverse remaining substring
    revStr(s, l + 1, r - 1);
}

int main() {
    string s = "Hello World";

    // Call the recursive function to reverse string
    revStr(s, 0, s.length() - 1);

    cout << s;
    return 0;
}


this is using recursion

*/