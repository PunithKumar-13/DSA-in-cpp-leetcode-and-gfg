/* procedure->

1.pass the string array to the longprefix function 
2.declare a var named minlen and store the length of the 1st element of the str array 
3.iterate over the str array and find the minlen of element using min function 
  This is important because the longest possible common prefix can’t be longer than the shortest string 
  in the ar  =ray.
4.initialise low=0 and high = minlen -1 and prefixlen = 0 to track preix len;
5.run while till low <= high
 find the mid ;
 call the lonpreixfun(binary code function)
 take two for and itertae 
 start from i=1 to str.len()
 and j from left till j<=right
 check if str[i][j] != str[0][j] if true return false menaing there is no substrig matches
 otherwise return true;

6.if true is returned 
  make prefixlen = mid+1;
  and low = mid+1 for furthur checking 
7. if false returns
   make high = mid -1;
8. after while loop executes 
    return the prefilen
    by
    return str[0].substr(0,prefixlen);

 */

#include<bits/stdc++.h>
using namespace std;


bool lonPrefix(vector<string> &str , int left , int right){
    for(int i=1;i<str.size();i++){
        for(int j = left; j <= right ;j++){
            if(str[i][j] != str[0][j])
                return false; 
        }
    }
    return true;
}
string longestPrefix(vector<string> &str){
    int minLenght = str[0].length();

    for(int i=1;i<str.size();i++){
        minLenght = min(minLenght , (int) str[i].length());
    }

    int low=0, high =minLenght -1;
    int prefixLen=0 ;

    while(low <= high){
        int mid = low +(high - low)/2;

        if(lonPrefix(str,low , mid)){
            prefixLen = mid+1;
            low= mid+1;
        }
        else{

            high = mid -1 ;

        }
    }
return str[0].substr(0, prefixLen);

}

int main(){
    vector<string> str = {"flower", "flow", "flame"};
    cout<<"the given strings"<<endl;
    for(auto c : str){
        cout<<c<<endl;
    }
    cout<<"the longest prefix in the string:  "<<(longestPrefix(str))<<endl;
    return 0;
}
