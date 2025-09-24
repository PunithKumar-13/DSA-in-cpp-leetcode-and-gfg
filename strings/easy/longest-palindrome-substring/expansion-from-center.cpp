/*Procedure:
Base Case:
If the length of the string is 0 (empty string), return "".

Initialization:
Initialize two variables:

start = 0: This variable keeps track of the starting index of the longest palindromic substring found so far.

maxLen = 1: This is the length of the longest palindrome substring found so far. Initially, it's 1 since a single character is trivially a palindrome.

Outer Loop (to consider all potential centers):
Iterate over the string using a for loop (i = 0 to n-1). This loop will handle each character as a potential center of a palindrome.

Inner Loop (to consider both odd and even length palindromes):
Use another for loop (j = 0 to 1), where:

j = 0 handles odd-length palindromes (the center is just one character).

j = 1 handles even-length palindromes (the center is between two characters).

Expand Around Center:
For each pair of i and j:

Set low = i and high = i + j.

While Loop: Keep expanding outward symmetrically as long as low >= 0, high < n, and str[low] == str[high]:

If the above condition is true, update currentLen = high - low + 1 (the length of the current palindrome).

If currentLen > maxLen, update:

start = low (set the new starting index of the longest palindrome found).

maxLen = currentLen (update the maximum palindrome length).

Expand further by decreasing low and increasing high.

Return the Result:
After finishing all iterations, return str.substr(start, maxLen), which gives the longest palindromic substring found. */

#include<iostream>
using namespace std;

string substring(string &str){
    int n = str.length();

    if(n ==0 ) return "";
    int start=0, maxlen=1;


    for(int i=0;i<n;i++){
        for(int j=0;j<=1;j++){
            int low=i;
            int high =i+j;

            while(low >=0 && high < n && str[low] == str[high]){
                int currenLen =high-low+1;
                if(currenLen > maxlen){
                    start=low;
                    maxlen= currenLen;
                }
                low--;
                high++;
            }
        }
    }
  return str.substr(start, maxlen);
}
int main(){
    string str= "aabaa";
    cout<<"the given string is :"<<str<<endl;
    cout<<"the longest palindorme substring :"<<(substring(str))<<endl;
    return 0;
}

/*
iteration->

i = 0 ('a'):
Odd-length palindrome (j = 0):
low = 0, high = 0

Check if s[low] == s[high]: 'a' == 'a' ✅

Palindrome: "a", currentLen = 1

Expansion: low--, high++ → low = -1, high = 1 (out of bounds)

maxLen = 1, start = 0 (No update)

Even-length palindrome (j = 1):
low = 0, high = 1

Check if s[low] == s[high]: 'a' == 'a' ✅

Palindrome: "aa", currentLen = 2

Expansion: low--, high++ → low = -1, high = 2 (out of bounds)

maxLen = 2, start = 0 (Update)



i = 1 ('a'):
Odd-length palindrome (j = 0):
low = 1, high = 1

Check if s[low] == s[high]: 'a' == 'a' ✅

Palindrome: "a", currentLen = 1

Expansion: low--, high++ → low = 0, high = 2

Check if s[low] == s[high]: 'a' == 'b' ❌

No further expansion.

maxLen = 2, start = 0 (No update)

Even-length palindrome (j = 1):
low = 1, high = 2

Check if s[low] == s[high]: 'a' == 'b' ❌

Not a palindrome.



i = 2 ('b'):
Odd-length palindrome (j = 0):
low = 2, high = 2

Check if s[low] == s[high]: 'b' == 'b' ✅

Palindrome: "b", currentLen = 1

Expansion: low--, high++ → low = 1, high = 3

Check if s[low] == s[high]: 'a' == 'a' ✅

Palindrome: "abaa", currentLen = 4

Expansion: low--, high++ → low = 0, high = 4

Check if s[low] == s[high]: 'a' == 'a' ✅

Palindrome: "aabaa", currentLen = 5

Expansion: low--, high++ → low = -1, high = 5 (out of bounds)

maxLen = 5, start = 0 (Update)

Even-length palindrome (j = 1):
low = 2, high = 3

Check if s[low] == s[high]: 'b' == 'a' ❌

Not a palindrome.



i = 3 ('a'):
Odd-length palindrome (j = 0):
low = 3, high = 3

Check if s[low] == s[high]: 'a' == 'a' ✅

Palindrome: "a", currentLen = 1

Expansion: low--, high++ → low = 2, high = 4

Check if s[low] == s[high]: 'b' == 'a' ❌

No further expansion.

maxLen = 5, start = 0 (No update)

Even-length palindrome (j = 1):
low = 3, high = 4

Check if s[low] == s[high]: 'a' == 'a' ✅

Palindrome: "aa", currentLen = 2

Expansion: low--, high++ → low = 2, high = 5 (out of bounds)

maxLen = 5, start = 0 (No update)




i = 4 ('a'):
Odd-length palindrome (j = 0):
low = 4, high = 4

Check if s[low] == s[high]: 'a' == 'a' ✅

Palindrome: "a", currentLen = 1

Expansion: low--, high++ → low = 3, high = 5 (out of bounds)

maxLen = 5, start = 0 (No update)

Even-length palindrome (j = 1):
low = 4, high = 5

Check if s[low] == s[high]: Out of bounds.

No further check.



Final Updates:
After completing the loop:

maxLen = 5: The longest palindrome is "aabaa", starting from index 0.

start = 0: The palindrome starts at index 0.

Final Output:
The longest palindromic substring found is "aabaa".

*/