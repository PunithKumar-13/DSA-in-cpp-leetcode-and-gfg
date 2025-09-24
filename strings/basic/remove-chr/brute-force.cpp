/* 
procedure->
for (int i = pos; i < s.length() - 1; i++):
 This loop starts from the specified position pos and iterates through the string up to the second-last character.

s[i] = s[i + 1]: T
his line shifts each character at position i one position to the left,
effectively overwriting the character at position pos with the character at pos + 1, and so on for all subsequent characters.

s.resize(s.length() - 1): After shifting the characters,
this line reduces the size of the string by one, removing the last character
(which is now a duplicate of the previous character after the shift).
*/

#include<iostream> 
using namespace std;

string removeCh(string &newstr , int pos){
    if(pos <0 || pos >=newstr.length()){
        return newstr;
    }

    for(int i =pos ;i<newstr.length()-1;i++){
        newstr[i] = newstr[i+1];
    }

    newstr.resize(newstr.size() -1);
    return newstr;
}

int main(){
    string str ="Ipunith";
    int pos =0;
    cout<<"the original string :- "<<str<<endl;

    cout<<"after removing the charcter :- "<<(removeCh(str , pos))<<endl;
    return 0;
}/* 

iter->



Input:

s = "abcde"

pos = 1

Process:

The character at position 1 is 'b'.

After the first loop iteration, the character 'b' is overwritten with 'c'.

Then, 'c' is overwritten with 'd', and 'd' is overwritten with 'e'.

Finally, the string looks like "abcde" but the last character 'e' is removed using resize().

Resulting String:

The string after the function call becomes "acde", as the character 'b' has been removed and the string size is reduced by one. */