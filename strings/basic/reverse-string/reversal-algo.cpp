#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

string reverseString( string str){
    reverse(str.begin(), str.end());
    return str;
    
}
int main(){
    string str;
    cout<<"Enter a string"<<endl;
    getline(cin,str);

    cout<<" the reversed string for the given string "<<str<<" is "<<reverseString(str)<<endl;
    return 0;
}
