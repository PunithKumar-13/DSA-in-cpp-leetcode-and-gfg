#include<iostream>
using namespace std;

int substring(string &str){

    int count =0;
    int n = str.length();
    for(int i=0;i<n;i++){
        for(int j=i;j<n;j++){
            // string sub= str.substr(i,j-i+1);

            count++;
        }
    }
   return count;
}
int main(){
    string str= "punith";
    cout<<"the given string is :"<<str<<endl;
    cout<<"the number of substring in the string is :"<<(substring(str))<<endl;
    return 0;
}