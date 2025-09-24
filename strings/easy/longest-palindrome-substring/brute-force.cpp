/* problem-->
given a string  retrun the longest palindorme substring;

procedure->

1.same logic as generate all substrigs
2.initialise start=0 and maxlen=1 to generate substring  substr(start, maxlen ) --since substr takes starting point and length
3.inside the substring loop 
4.check if the string is palindrome or not 
  if palindrome
  set start = i 
  and len = j-i+1;
5.return str.substr(start, maxlen) */


#include<iostream>
using namespace std;

bool checkpalindrome(string &str , int i,int j){
    int left=i, right=j;
    while(left < right){
    if(str[left] != str[right]){ return false;}
    left++;
    right--;
    }
return true;
}

string substring(string &str){
    int n = str.length();

    int start=0, maxlen=1;
    for(int i=0;i<n;i++){
        for(int j=i;j<n;j++){
            if(checkpalindrome(str,i,j) && (j-i+1) > maxlen ){
                start =i;
                maxlen=j-i+1;
            }
        }
    }
  return str.substr(start, maxlen);
}
int main(){
    string str= "geeks";
    cout<<"the given string is :"<<str<<endl;
    cout<<"the longest palindorme substring :"<<(substring(str))<<endl;
    return 0;
}