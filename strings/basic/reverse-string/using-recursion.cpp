/* procedure-->

1.call reversestring function 
2.inside it pass the start and end pointers to the reverserec function 
3.if i >= r return 
4.otherwise swap s[l] s[r]
5 recursively call function until l >=r
 */
#include<iostream>
#include<string>
using namespace std;

void reverseStrrec(string &str , int left , int right){
    if( left >= right){
        return;
    }
    swap(str[left], str[right]); 

    reverseStrrec(str, left+1 , right-1);
}

string reverseString( string str){
    int n = str.length();
    reverseStrrec(str , 0, n-1);
    return str;
}
int main(){
    string str;
    cout<<"Enter a string"<<endl;
    getline(cin,str);

    cout<<" the reversed string for the given string "<<str<<" is "<<reverseString(str)<<endl;
    return 0;
}