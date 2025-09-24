/* procedure->

1.pass the string, char and position to the func;
2.declare a newstring the stores the updated string 
3.iterate throughout the end of the string 
4.if that i = position pushback it at that position 
5.otherwise just pushback the original string 
6.if the given position is > the string length just place it at the end 
 */
#include<bits/stdc++.h>
using namespace std;

string insertCh(string &str, char ch , int pos){
    string newstr = "";

    for(size_t i=0;i<str.length();i++){ //size_t is used to represent the size of any object in bytes and it is an unsigned integer type and it is used to avoid negative index and it is more efficient than int

        if(i == pos){
            newstr.push_back(ch);// if that i = position pushback it at that position
        }

        newstr.push_back(str[i]); // otherwise just pushback the original string
    }

    if(pos >= str.length()){
        newstr.push_back(ch);
    } // if the given position is > the string length just place it at the end

    return newstr;
}
int main(){
    string str ="punth";
    cout<<"the original string :- "<<str<<endl;

    cout<<"after inserting the charcter :- "<<(insertCh(str , 'i' , 3))<<endl;
    return 0;
}
