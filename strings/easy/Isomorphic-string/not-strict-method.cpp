/* using uordered map-->
 */

#include<bits/stdc++.h>
using namespace std;

bool isomorphic(string &str1 , string &str2){
    if(str1.length() != str2.length()) return false;

    unordered_map<char, int> m1 , m2;

    for(int i=0;i<str1.length();i++){
        //if the charcter has not seen before map it
        if(m1.find(str1[i]) == m1.end()){
            m1[str1[i]] =i;
        }
        if(m2.find(str2[i]) == m2.end()){
            m2[str2[i]] =i;
        }
        // Check if the first occurrence indices match for corresponding characters
        if(m1[str1[i]] != m2[str2[i]]){
            return false;
        }
    }
return true;

}

int main(){
    string str1 = "paper";
    string str2 = "title";
    cout<<"are  strings"<<str1 << " and " <<str2 <<" isomorphic "<<(isomorphic(str1, str2) ? "YES ": " NO")<<endl;
    return 0;
}

//iteration-->

/*
Initialization:
m1 = {}: An empty unordered map for tracking the first occurrence index of characters in s1.

m2 = {}: An empty unordered map for tracking the first occurrence index of characters in s2.

Step-by-step tracing:
For i = 0 (s1[0] = 'a', s2[0] = 'x'):
We check if 'a' is in m1 (i.e., if m1.find('a') == m1.end()).

'a' is not found in m1, so we store its first occurrence index: m1['a'] = 0.
We check if 'x' is in m2. 'x' is not found in m2, so we store its first occurrence index: m2['x'] = 0.
Now, we check if the first occurrence indices for 'a' in s1 and 'x' in s2 are the same:
m1['a'] = 0 and m2['x'] = 0, so they match. Continue to the next iteration.

For i = 1 (s1[1] = 'a', s2[1] = 'x'):
We check if 'a' is in m1. 'a' is already in m1 with index 0.
We check if 'x' is in m2. 'x' is already in m2 with index 0.
We now check if the first occurrence indices for 'a' and 'x' match:
m1['a'] = 0 and m2['x'] = 0, so they match. Continue to the next iteration.

For i = 2 (s1[2] = 'b', s2[2] = 'y'):
We check if 'b' is in m1. 'b' is not found in m1, so we store its first occurrence index: m1['b'] = 2.
We check if 'y' is in m2. 'y' is not found in m2, so we store its first occurrence index: m2['y'] = 2.
Now, we check if the first occurrence indices for 'b' in s1 and 'y' in s2 are the same:

m1['b'] = 2 and m2['y'] = 2, so they match.
*/


