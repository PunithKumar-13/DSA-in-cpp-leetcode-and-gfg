/* procedure-->

1.given a array of strings pass it function;
2.If string is empty return ""
3.declare the string named prefix and assign the frst array string to it;
4.itertate through the string array from 1 t0 n 
5.initialise j var to 0;
  using while check if j < array of string also j < prefix.size() also check if prefix[j] == str[i][j];
  if true increment j;
6.when condition fails update prefix with matching charcter using substr function with (0,j);
7.if prefix is " " return ""; */


#include<bits/stdc++.h>
using namespace std;

string longestPrefix(vector<string> &str){

    if(str.empty()) return "";
    string prefix = str[0];

    for(int i =1;i<str.size();i++){
        int j=0;

        while(j < str[i].size() && j < prefix.size() && prefix[j] == str[i][j]){
            j++;
        }
        prefix = prefix.substr(0,j);

        if(prefix == "") return "";
    }
    return prefix;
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


//iteration-->

/*
We will now loop over the rest of the strings starting from index 1 (i = 1) to 
compare each string with the current prefix.

Step 1: Compare prefix = "flower" with the second string "flow":

We start the comparison between "flower" and "flow". We initialize j = 0 and begin comparing characters:

First Character: prefix[0] = 'f' and strs[1][0] = 'f' (they match).
Increment j to 1.

Second Character: prefix[1] = 'l' and strs[1][1] = 'l' (they match).
Increment j to 2.

Third Character: prefix[2] = 'o' and strs[1][2] = 'o' (they match).
Increment j to 3.

Fourth Character: prefix[3] = 'w' and strs[1][3] = 'w' (they match).
Increment j to 4.

Fifth Character: prefix[4] = 'e' and strs[1][4] = '\0' (end of the string "flow").

We stop here because the second string is shorter than the first string.
Since j = 4, we update the prefix to the first 4 characters of "flower", i.e., 
"flow". The prefix becomes "flow".

prefix = "flow";  // Update prefix to the common part "flow"
We now continue to the next string in the list.

Step 2: Compare prefix = "flow" with the third string "flight":
We compare the current prefix = "flow" with the string "flight". We initialize j = 0 and start comparing characters:

First Character: prefix[0] = 'f' and strs[2][0] = 'f' (they match).
Increment j to 1.

Second Character: prefix[1] = 'l' and strs[2][1] = 'l' (they match).
Increment j to 2.

Third Character: prefix[2] = 'o' and strs[2][2] = 'i' (they do not match).
We stop the comparison because a mismatch is found.

Since j = 2, we update the prefix to the first 2 characters of "flow", i.e., "fl"
 The prefix becomes "fl".

prefix = "fl";  // Update prefix to the common part "fl"
We have now finished comparing all the strings in the array.

Final Result:
At the end of the loop, the largest common prefix is "fl", so we return it.


return prefix;  // Return the largest common prefix "fl"
Final Output:

Largest Common Prefix: "fl"
Detailed Breakdown:
First Comparison ("flower" vs "flow"):
The common prefix is "flow", so prefix becomes "flow".
Second Compariso ("flow" vs "flight"):
The common prefix is "fl", so prefix becomes "fl".
The loop ends, and the final prefix is "fl", which is the largest common prefix for all the strings.


*/