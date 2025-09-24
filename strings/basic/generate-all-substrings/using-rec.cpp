// C++ program to find all the
// substrings of given string
#include <bits/stdc++.h>
using namespace std;

// Recursive Function to find all
// substrings of a string
void subString(string &s, int n, int index, 
            string &cur, vector<string> &res) {

    // if we have reached the 
    // end of the string
    if (index == n) {
        return;
    }

    // add the character s[index] 
    // to the current string
    cur.push_back(s[index]);

    // add the current string in result
    res.push_back(cur);

    // move to next index
    subString(s, n, index + 1, cur, res);

    // remove the current character
    // from the current string 
    cur.pop_back();

    
    // if current string is empty
    // skip the current index to
    // start the new substring
    if(cur.empty()) {
        subString(s, n, index + 1, cur, res);
    }
}

// Function to find all substrings
vector<string> findSubstrings(string s) {

    // to store all substrings
    vector<string> res;
    
    // to store current string
    string cur = "";
    subString(s, s.length(), 0, cur, res);
    return res;
}

int main() {
    string s = "abc";
    vector<string> res = findSubstrings(s);
    for(auto i:res) {
        cout<< i <<" ";
    }
    return 0;
}


/*

iteration--->
Where:

s = "abc"
n = 3 (length of string)
index = 0 (starting index)
cur = "" (initial empty string for building substrings)
res = [] (empty vector to store substrings)

Step-by-Step Execution:
First Call (subString("abc", 3, 0, "", res)):
Add s[0] ("a") to cur → cur = "a".
Add cur ("a") to res → res = ["a"].

Call subString("abc", 3, 1, "a", res) recursively.

Second Call (subString("abc", 3, 1, "a", res)):
Add s[1] ("b") to cur → cur = "ab".
Add cur ("ab") to res → res = ["a", "ab"].

Call subString("abc", 3, 2, "ab", res) recursively.

Third Call (subString("abc", 3, 2, "ab", res)):
Add s[2] ("c") to cur → cur = "abc".
Add cur ("abc") to res → res = ["a", "ab", "abc"].

Call subString("abc", 3, 3, "abc", res) recursively.

Base Case Reached (subString("abc", 3, 3, "abc", res)):
Since index == 3 (end of the string), the function returns.

Now, backtrack to the previous recursive call (subString("abc", 3, 2, "ab", res)).

Backtrack and Pop from cur:
Remove the last character from cur → cur = "ab".
Call subString("abc", 3, 3, "ab", res) again to explore other substrings.

Base Case Again (subString("abc", 3, 3, "ab", res)):
Since index == 3 again, the function returns.
Backtrack further to the previous call (subString("abc", 3, 1, "a", res)).

Backtrack and Pop from cur:
Remove the last character from cur → cur = "a".

Call subString("abc", 3, 2, "a", res) recursively to explore further substrings.
Continue with Substring Exploration:

Add s[2] ("c") to cur → cur = "ac".
Add cur ("ac") to res → res = ["a", "ab", "abc", "ac"].

Call subString("abc", 3, 3, "ac", res) recursively.

Bae Case Reached (subString("abc", 3, 3, "ac", res))
Since index == 3, return.

Backtrack to the previous recursive call (subString("abc", 3, 2, "a", res)).
Backtrack and Pop from cur:

Remove the last character from cur → cur = "a".

Call subString("abc", 3, 3, "a", res) to explore further substrings.
Base Case Reached (subString("abc", 3, 3, "a", res)):

Since index == 3, return.

Backtrack to the first recursive call (subString("abc", 3, 0, "", res)).
Backtrack to the Start:

Remove the last character from cur → cur = "".

Call subString("abc", 3, 1, "", res) to explore substrings starting with s[1].

Fourth Call (subString("abc", 3, 1, "", res)):
Add s[1] ("b") to cur → cur = "b".
Add cur ("b") to res → res = ["a", "ab", "abc", "ac", "b"].

Call subString("abc", 3, 2, "b", res) recursively.

Fifth Call (subString("abc", 3, 2, "b", res)):
Add s[2] ("c") to cur → cur = "bc".
Add cur ("bc") to res → res = ["a", "ab", "abc", "ac", "b", "bc"].

Call subString("abc", 3, 3, "bc", res) recursively.

Base Case Reached (subString("abc", 3, 3, "bc", res)):
Since index == 3, return.

Backtrack to the previous recursive call (subString("abc", 3, 2, "b", res)).
Backtrack and Pop from cur:

Remove the last character from cur → cur = "b".
Call subString("abc", 3, 3, "b", res) to explore substrings starting from index 2.

Base Case Reached (subString("abc", 3, 3, "b", res)):
Since index == 3, return.

Backtrack further to the initial recursive call.
Backtrack to the Start:

Remove the last character from cur → cur = "".
Call subString("abc", 3, 2, "", res).

Sixth Call (subString("abc", 3, 2, "", res)):
Add s[2] ("c") to cur → cur = "c".
Add cur ("c") to res → res = ["a", "ab", "abc", "ac", "b", "bc", "c"].

Base case reached and recursion ends.
*/