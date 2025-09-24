/* procedure-->

1. pass the str and position;
2.if the char removal pos is less than 0 and greater than size of str in that conditon just return the original str;
3.otherwise erase the charcter by this logic

  s.erase(pos, 1): This function removes one character starting from the given position pos. 
  The second argument, 1, specifies that one character should be removed. if its 2 , two char will be removed;

  The erase() function modifies the string s in place, removing the character and shifting the remaining characters accordingly. */

#include<iostream>
using namespace std;

string removeCh(string &newstr , int pos){
    if(pos <0 || pos > newstr.length()){
        return newstr;
    }

    newstr.erase(pos ,1);
    return newstr;
}
int main(){
    string str ="Ipunith";
    int pos =0;
    cout<<"the original string :- "<<str<<endl;

    cout<<"after removing the charcter :- "<<(removeCh(str , pos))<<endl;
    return 0;
}
