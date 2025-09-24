#include<bits/stdc++.h>
using namespace std;

string insertCh(string &newstr , char ch , int pos){
    
    newstr.insert(newstr.begin()+pos , ch);
    return newstr;
}
int main(){
    string str ="punth";
    cout<<"the original string :- "<<str<<endl;

    cout<<"after inserting the charcter :- "<<(insertCh(str , 'i' , 3))<<endl;
    return 0;
}

/*
string &s: The string passed by reference to avoid unnecessary copying.

char c: The character to be inserted.

int pos: The position where the character should be inserted in the string.

s.insert(s.begin() + pos, c):

This is the main function that inserts a character c at the specified position pos in the string s.

The insert() function in C++ allows you to insert elements into a container. Here, s.begin() + pos gives the 
iterator pointing to the position where the character should be inserted.
\
The function insert() moves the character at pos and all subsequent characters to the right to make room for the new character.

*/