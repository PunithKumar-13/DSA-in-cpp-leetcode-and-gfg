/* procedure ->

1.pass string and c to fun;
2.The function s.find(f) returns the index of the first occurrence of f in str. 
If the character is not found, it returns a special value, string::npos, which represents the "not found" condition.
3.if (idx != string::npos):

This condition checks if the character ch was found in the string. If find() returns string::npos, it means the character was not found.

If the character is found, the function returns the index of the character.

If the character is not found, the function returns -1 to indicate that the character is not present in the string.
 */

#include<iostream>
using namespace std;

int findCh(string &str, char f){
    
    size_t index = str.find(f); 
    
    if(index != string::npos){
        return index;
    }
    else{
        return -1;
    }
}
int main(){
    string str = "punith";
    char f = 'i';

    int index = findCh(str , f);
    if( index == -1){
        cout<<"the character " <<f<<" not found "<<endl;
    }
    else{
        cout<<"the character " <<f << " in string "<<str <<" is found at index "<<index <<endl; 
    }
    
    return 0;
}
