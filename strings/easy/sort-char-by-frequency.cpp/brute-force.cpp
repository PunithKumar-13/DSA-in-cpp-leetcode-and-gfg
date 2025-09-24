#include<bits/stdc++.h>
using namespace std;

string frequencySort(string &str){

    int n = str.length();
    string newstr= "";

    unordered_map<char , int> newmap;

    for(char c: str){
        newmap[c]++;
    }

    


}
int main(){
    string str = "tree";
    cout<<"the sorted string according to the frequency :"<<(frequecnySort(str))<<endl;
    return 0;
}