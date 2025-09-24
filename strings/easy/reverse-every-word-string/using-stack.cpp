/* procedure->>
1.pass the string;
2.create a newstack to store the words 
3.create a empty string ;
4.iterate throghout the string and check if any spaces if not spaces 
 add the string to the newly created string ;
5.if its a space then its a word so add it to stack and reset the newstring for next word
6.if the newstring hits last word add it to stack 
  this is necessary becasue 
  Makes sure the last word gets added
  Especially when the input does not end with whitespace
  Prevents missing words in your final reversed string
7.now the stack has words 
 reset newstrings to "";
8. take a while and  check if the stack is not empty add the words to str by accessing the top word of the stack and pop it;
   since we have to give one space per each word check if the stack is empty or not if not add a space 
   to the newstring 
9.return the string; */


#include<bits/stdc++.h>
#include<string>
#include<cctype>
using namespace std;

string reverseWordstr(string &str){
    int n = str.length();

    stack<string> newstack;
    string mystr;

    for(int i=0;i<n;i++){
        if(!isspace(str[i])){
            mystr+=str[i];
        }
        else if(!mystr.empty()){
            newstack.push(mystr);
            mystr ="";
        }
    }

    if (!mystr.empty()) {
        newstack.push(mystr);
    }

    mystr="";
    while(!newstack.empty()){
        mystr+=newstack.top();
        newstack.pop();
        if(!newstack.empty()){
            mystr+= ' ';
        }

    }
    return mystr;
}
int main(){
    string str="she sells    she shells at see shore   ";
    cout<<"the given string is :"<<str<<endl;
    cout<<"the reversed string is :"<<(reverseWordstr(str))<<endl;
    return 0;
}

/*
Step-by-step Execution:
Main Function Execution:

The string str = "she sells she shells at see shore " is printed out.

The function reverseWordstr(str) is called with the input string.

reverseWordstr Function Execution:

n = str.length() gives n = 39 (length of the string).

newstack is an empty stack, and mystr is an empty string initially.

First Loop (Iterating through the string):

We now iterate through each character of the string and build words:

i = 0 (str[i] = 's'): 's' is added to mystr. mystr = "s".

i = 1 (str[i] = 'h'): 'h' is added to mystr. mystr = "sh".

i = 2 (str[i] = 'e'): 'e' is added to mystr. mystr = "she".

i = 3 (str[i] = ' '): A space is encountered. The word "she" is pushed onto the stack. Now newstack = {"she"}. mystr is reset to "".

i = 4 (str[i] = 's'): 's' is added to mystr. mystr = "s".

i = 5 (str[i] = 'e'): 'e' is added to mystr. mystr = "se".

i = 6 (str[i] = 'l'): 'l' is added to mystr. mystr = "sel".

i = 7 (str[i] = 'l'): 'l' is added to mystr. mystr = "sell".

i = 8 (str[i] = 's'): 's' is added to mystr. mystr = "sells".

i = 9 (str[i] = ' '): A space is encountered. The word "sells" is pushed onto the stack. Now newstack = {"she", "sells"}. mystr is reset to "".

i = 10-12 (str[i] = ' '): These are spaces, so we skip them without modifying mystr.

i = 13 (str[i] = 's'): 's' is added to mystr. mystr = "s".

i = 14 (str[i] = 'h'): 'h' is added to mystr. mystr = "sh".

i = 15 (str[i] = 'e'): 'e' is added to mystr. mystr = "she".

i = 16 (str[i] = ' '): A space is encountered. The word "she" is pushed onto the stack. Now newstack = {"she", "sells", "she"}. mystr is reset to "".

i = 17 (str[i] = 's'): 's' is added to mystr. mystr = "s".

i = 18 (str[i] = 'h'): 'h' is added to mystr. mystr = "sh".

i = 19 (str[i] = 'e'): 'e' is added to mystr. mystr = "she".

i = 20 (str[i] = 'l'): 'l' is added to mystr. mystr = "shel".

i = 21 (str[i] = 'l'): 'l' is added to mystr. mystr = "shell".

i = 22 (str[i] = 's'): 's' is added to mystr. mystr = "shells".

i = 23 (str[i] = ' '): A space is encountered. The word "shells" is pushed onto the stack. Now newstack = {"she", "sells", "she", "shells"}. mystr is reset to "".

i = 24 (str[i] = 'a'): 'a' is added to mystr. mystr = "a".

i = 25 (str[i] = 't'): 't' is added to mystr. mystr = "at".

i = 26 (str[i] = ' '): A space is encountered. The word "at" is pushed onto the stack. Now newstack = {"she", "sells", "she", "shells", "at"}. mystr is reset to "".

i = 27 (str[i] = 's'): 's' is added to mystr. mystr = "s".

i = 28 (str[i] = 'e'): 'e' is added to mystr. mystr = "se".

i = 29 (str[i] = 'e'): 'e' is added to mystr. mystr = "see".

i = 30 (str[i] = ' '): A space is encountered. The word "see" is pushed onto the stack. Now newstack = {"she", "sells", "she", "shells", "at", "see"}. mystr is reset to "".

i = 31 (str[i] = 's'): 's' is added to mystr. mystr = "s".

i = 32 (str[i] = 'h'): 'h' is added to mystr. mystr = "sh".

i = 33 (str[i] = 'o'): 'o' is added to mystr. mystr = "sho".

i = 34 (str[i] = 'r'): 'r' is added to mystr. mystr = "shor".

i = 35 (str[i] = 'e'): 'e' is added to mystr. mystr = "shore".

i = 36-38 (str[i] = ' '): These are spaces, so we skip them without modifying mystr.

End of Loop:

The word "shore" is pushed onto the stack. Now newstack = {"she", "sells", "she", "shells", "at", "see", "shore"}.

Second Loop (Reversing the words):

mystr = "" is initialized.

Words are popped from the stack and appended to mystr, adding a space between them if the stack is not empty.

"shore" is popped from the stack. mystr = "shore".

"see" is popped from the stack. mystr = "shore see".

"at" is popped from the stack. mystr = "shore see at".

"shells" is popped from the stack. mystr = "shore see at shells".

"she" is popped from the stack. mystr = "shore see at shells she".

"sells" is popped from the stack. mystr = "shore see at shells she sells".

"she" is popped from the stack. mystr = "shore see at shells she sells she".

Return Value:

The final reversed string is "shore see at shells she sells she", which is returned.
*/