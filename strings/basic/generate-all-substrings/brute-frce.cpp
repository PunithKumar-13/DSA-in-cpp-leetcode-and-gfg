#include<bits/stdc++.h>
using namespace std;

vector<string> generateSub(string &str){
   vector<string> newstr;

    for(int i=0;i<str.length();i++){
        for(int j=i ;j<str.length();j++){
            newstr.push_back(str.substr(i, j-i+1)); //substr function takes starting index and the length
        }
    }
    return newstr;
}
int main(){
    string str = "abcd";
    cout<<"the given string is :"<<str<<endl;

    vector<string> res = generateSub(str);

    for(auto c :res ){
        cout<<c<<" ";
        cout<<endl;
    }
    return 0;
}


/*
iteration-->


NOTE -: Substring = str.substr(0, 0 - 0 + 1) = str.substr(0, 1) → "a"

means sustring starting form 0 of length 1 which is a 
the substr takes starting index and lenght;

Initial Setup:
Input string: str = "abc"

Empty vector<string> newstr to store the substrings.

Outer Loop (i):
The outer loop starts at i = 0 and runs through i = 2 (because the length of the string is 3).

First Iteration of the Outer Loop (i = 0):
Inner loop runs from j = 0 to j = 2 (because j goes from i to the length of the string).

For j = 0:
Substring = str.substr(0, 0 - 0 + 1) = str.substr(0, 1) → "a"
Add "a" to newstr.

For j = 1:
Substring = str.substr(0, 1 - 0 + 1) = str.substr(0, 2) → "ab"  -- this means substring starting from 0 of length 2
Add "ab" to newstr.

For j = 2:
Substring = str.substr(0, 2 - 0 + 1) = str.substr(0, 3) → "abc"
dd "abc" to newstr.

After the first iteration (i = 0), the newstr vector is: ["a", "ab", "abc"].
Second Iteration of the Outer Loop (i = 1):
Inner loop runs from j = 1 to j = 2 (since i = 1).

For j = 1:
Substring = str.substr(1, 1 - 1 + 1) = str.substr(1, 1) → "b"
Add "b" to newstr.

For j = 2:
Substring = str.substr(1, 2 - 1 + 1) = str.substr(1, 2) → "bc"
Add "bc" to newstr.

After the second iteration (i = 1), the newstr vector is: ["a", "ab", "abc", "b", "bc"].

Third Iteration of the Outer Loop (i = 2):
Inner loop runs from j = 2 to j = 2 (since i = 2).

For j = 2:
Substring = str.substr(2, 2 - 2 + 1) = str.substr(2, 1) → "c"

Add "c" to newstr.

After the third iteration (i = 2), the newstr vector is: ["a", "ab", "abc", "b", "bc", "c"].
Return Value:

The generateSub function returns the vector newstr containing all the substrings: ["a", "ab", "abc", "b", "bc", "c"].

*/