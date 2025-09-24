#include<bits/stdc++.h>
using namespace std;

bool isPalindrome(string str){
    int left =0, right = str.size()-1;
    while(left < right){
        if(str[left] != str[right]){
            return false;
             break;
        }
         left++;
        right--;   
    }
    return true;
}


int main(){
    string str;
    cout<<"enter a string to check if is a palindrome"<<endl;
    cin>>str;

    cout<<"the string is palindrome :"<<(isPalindrome(str) ? "YES" : " No"); 
    return 0;
}