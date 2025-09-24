
/* 
procedure->>  

Step	What Happens
1	Split the string by space ' ', skip empties
2	Store all valid words into a vector
3	Reverse the vector
4	Join words back with a single space
5	Done ✅



vector<string> words;: 
A vector is created to store the individual words (separated by .).

stringstream ss(str);:
 A stringstream object ss is created to break the input string str into individual tokens using a dot (.) /space as the delimiter.

 stringstream is part of <sstream> in C++. It allows us to treat a string like an input stream, 
 just like reading from cin, but instead, you're reading from a string.

 for example -> 
 string input = "apple.mango..banana.grape..";

 stringstream ss(input);
→ Turns your string into a stream like:
"apple", "mango", "", "banana", "grape", ""

getline(ss, token, '.')
→ Reads characters from ss until it sees a ., then stores the chunk in token. 

string word;: A string variable word is created to temporarily hold each word as we extract it from the stringstream.


 */
#include<bits/stdc++.h>

using namespace std;

string reverseWordstr(string &str){
    vector<string> words;
    stringstream ss(str);
    string word;

    while(getline(ss, word, ' ')){
        if(!word.empty()){
            words.push_back(word);
        }
    }

    reverse(words.begin(), words.end());

    string res;
    for(int i=0;i<words.size();i++){
        if(i >0){
            res += ' ';
        }
        res +=words[i];
    }
    return res;
}
int main(){
    string str="she sells    sea shells at sea shore   ";
    cout<<"the given string is :"<<str<<endl;
    cout<<"the reversed string is :"<<(reverseWordstr(str))<<endl;
    return 0;
}

/*
✅ Initial string:

"she sells    sea shells at sea shore   "
Tokenizing by space ' ':

"she" → added
"sells" → added
"" (empty, due to multiple spaces) → skipped
"" → skipped
"sea" → added
"shells" → added
"at" → added
"sea" → added
"shore" → added
"" (empty space at end) → skipped

✅ After this step:
vector<string> words = ["she", "sells", "sea", "shells", "at", "sea", "shore"];

🔸 Step 2: Reverse the Words
Code:
reverse(words.begin(), words.end());

✅ Now:
words = ["shore", "sea", "at", "shells", "sea", "sells", "she"];

🔸 Step 3: Join the Words with Single Space

string res;
for(int i = 0; i < words.size(); i++){
    if(i > 0){
        res += ' ';
    }
    res += words[i];
}
Tracing:
i = 0: res = "shore"
i = 1: res = "shore sea"
i = 2: res = "shore sea at"
i = 3: res = "shore sea at shells"
i = 4: res = "shore sea at shells sea"
i = 5: res = "shore sea at shells sea sells"
i = 6: res = "shore sea at shells sea sells she"

*/