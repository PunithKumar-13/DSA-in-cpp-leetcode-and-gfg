/* procedure->

1.pass the string 
2.create a stack 
3.iterate over the string to end and push all characters (now all char are in reverse order since LIFO)
4.iterate over the string again and access the top most char on the stack using s.top() 
 append that to string i.e
  str[i] = newstr.top() //the topmost is assigned to string
  now pop the topmost char 
  i.e

  newstr.pop()

  By popping the character off, we ensure that the stack continues to shrink, 
  so the next call to st.top() will give the next character in the reversed order.

5.return the string */

#include<bits/stdc++.h>
using namespace std;

string reverseString( string &str){
   stack<char> newstr;

   for(int i=0;i<str.length();i++){
    newstr.push(str[i]);
   }

   for(int i=0;i<str.length();i++){
    str[i] = newstr.top();
    newstr.pop();
   }
    return str;
}
int main(){
    string str;
    cout<<"Enter a string"<<endl;
    getline(cin,str);

    cout<<" the reversed string for the given string "<<str<<" is "<<reverseString(str)<<endl;
    return 0;
}

//iteration-->


/* Stack contains the characters of the string "abdcfe" in reverse order:

ini
Copy
st = ['a', 'b', 'd', 'c', 'f', 'e']
Iteration Details:
Iteration 1 (i = 0):
s[0] = st.top(); → s[0] = 'e'
st.pop(); → Stack becomes ['a', 'b', 'd', 'c', 'f']

Iteration 2 (i = 1):
s[1] = st.top(); → s[1] = 'f'
st.pop(); → Stack becomes ['a', 'b', 'd', 'c']

Iteration 3 (i = 2):
s[2] = st.top(); → s[2] = 'c'
st.pop(); → Stack becomes ['a', 'b', 'd']

Iteration 4 (i = 3):
s[3] = st.top(); → s[3] = 'd'
st.pop(); → Stack becomes ['a', 'b']

Iteration 5 (i = 4):
s[4] = st.top(); → s[4] = 'b'
st.pop(); → Stack becomes ['a']

Iteration 6 (i = 5):
s[5] = st.top(); → s[5] = 'a'
st.pop(); → Stack becomes [] (empty) */

