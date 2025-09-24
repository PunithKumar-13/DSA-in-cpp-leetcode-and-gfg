/* procedure->

1.check if the length of the strings are equal 
2.initialise unordered map to store the mapping of characters 
  initilase unordered set to store the mapped value 
3.iterate over the string and assign 
  ch1 as str[i]  and ch2 as str[2];
4. now check these conditions
   if str[i] is  found in the map 
   check if it is correctlt mapped to the correct value 
   if str[i] is not found in map 
   check whether any set value is found in set if not that can be used to map
   so if set value is found  return false because we cannot map multiple characters
    from s1 to the same character in s2.

    if not found 
    map the current s1 with corresponding s2 and isert s2 value to set for future reference 
 */
#include<bits/stdc++.h>
using namespace std;

bool isomorphic(string &str1 , string str2){
    if(str1.length() != str2.length()) return false;

    unordered_map<char , char> m1;
    unordered_set<char> set;

    for(int i=0;i<str1.length();i++){
        char ch1 = str1[i] , ch2= str2[i];

        if(m1.find(str1[i]) != m1.end()){
           if(m1[ch1] != ch2){
            return false;
           }
        }
        else{
            if(set.find(ch1) != set.end()){
                return false;
            }
            m1[ch1] =ch2;
            set.insert(ch2);
        }
    }
}

int main(){
    string str1 = "paper";
    string str2 = "title";
    cout<<"are  strings"<<str1 << " and " <<str2 <<" isomorphic "<<(isomorphic(str1, str2) ? "YES ": " NO")<<endl;
    return 0;
}

/*
Detailed Explanation and Tracing:
Let’s trace the function with s1 = "paper" and s2 = "title".

Initial Setup:

m1 = {} (empty map, to store mappings from s1 to s2).
set2 = {} (empty set, to track used characters in s2).

Iteration 1 (i = 0, s1[0] = 'p', s2[0] = 't'):
c1 = 'p' (from s1) and c2 = 't' (from s2).
m1.find('p') == m1.end(), meaning 'p' is not mapped yet.
set2.find('t') == set2.end(), meaning 't' is not used yet.
Create a new mapping: m1['p'] = 't'.

Mark 't' as used in s2: set2.insert('t').

After this iteration:

m1 = {'p' -> 't'}.

set2 = {'t'}.

Iteration 2 (i = 1, s1[1] = 'a', s2[1] = 'i'):
c1 = 'a' (from s1) and c2 = 'i' (from s2).
m1.find('a') == m1.end(), meaning 'a' is not mapped yet.
set2.find('i') == set2.end(), meaning 'i' is not used yet.
Create a new mapping: m1['a'] = 'i'.
Mark 'i' as used in s2: set2.insert('i').

After this iteration:

m1 = {'p' -> 't', 'a' -> 'i'}.

set2 = {'t', 'i'}.

Iteration 3 (i = 2, s1[2] = 'p', s2[2] = 't'):
c1 = 'p' (from s1) and c2 = 't' (from s2).
m1.find('p') != m1.end(), meaning 'p' is already mapped.
Check if the mapping is correct: m1['p'] == 't', which is true.
No changes needed, continue to next iteration.

After this iteration:

m1 = {'p' -> 't', 'a' -> 'i'}.

set2 = {'t', 'i'}.

Iteration 4 (i = 3, s1[3] = 'e', s2[3] = 'l'):
c1 = 'e' (from s1) and c2 = 'l' (from s2).
m1.find('e') == m1.end(), meaning 'e' is not mapped yet.
set2.find('l') == set2.end(), meaning 'l' is not used yet.
Create a new mapping: m1['e'] = 'l'.
Mark 'l' as used in s2: set2.insert('l').

After this iteration:

m1 = {'p' -> 't', 'a' -> 'i', 'e' -> 'l'}.

set2 = {'t', 'i', 'l'}.

Iteration 5 (i = 4, s1[4] = 'r', s2[4] = 'e'):
c1 = 'r' (from s1) and c2 = 'e' (from s2).
m1.find('r') == m1.end(), meaning 'r' is not mapped yet.
set2.find('e') == set2.end(), meaning 'e' is not used yet.
Create a new mapping: m1['r'] = 'e'.
Mark 'e' as used in s2: set2.insert('e').

After this iteration:

m1 = {'p' -> 't', 'a' -> 'i', 'e' -> 'l', 'r' -> 'e'}.

set2 = {'t', 'i', 'l', 'e'}.

Final Check:
The loop has completed successfully without finding any conflicts. 
All characters from s1 have been mapped uniquely to characters in s2 without 
reusing characters in s2. Therefore, the function will return true.

*/