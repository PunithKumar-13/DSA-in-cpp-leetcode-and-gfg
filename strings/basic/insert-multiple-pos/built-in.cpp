/* procedure->


The function takes a string s and a vector of integers stars as input.
It iterates through the char vector using a for loop till the size of the char vector
For each position specified in the char vector, it inserts an asterisk (*) at that position in the string s(using insert function).
we increment the k on insertion because size increases on an insertion operation.
The updated string is returned. */

#include<bits/stdc++.h>
using namespace std;
string insertMul(string &str , vector<int> &ch){

    int k=0;

    for(int i=0;i<ch.size();i++){

    str.insert(ch[i]+ k++ , "*");
    }
    return str;
}
int main(){

    string str ="punithkumar";
    cout<<"the given string  "<<str<<endl;

    vector<int> characters = {2,4,6,8};
    string result = insertMul(str, characters);
    cout<<"the string after inserting characters "<<result<<endl;

    return 0;
}


/*

Let's trace the loop in the insertMul function for the given inputs:

First iteration (i = 0, ch[i] = 2):
Before insertion, str = "punithkumar", and k = 0.
Insert * at position ch[0] + k = 2 + 0 = 2.
str.insert(2, "*") means inserting * at index 2 (between 'p' and 'u').
After this insertion, str = "pu*nithkumar", and k is incremented to 1.

Second iteration (i = 1, ch[i] = 4):
Before insertion, str = "pu*nithkumar", and k = 1.
Insert * at position ch[1] + k = 4 + 1 = 5.
str.insert(5, "*") means inserting * at index 5 (between 'n' and 'i').
After this insertion, str = "pu*n*ithkumar", and k is incremented to 2.

Third iteration (i = 2, ch[i] = 6):

Before insertion, str = "pu*n*ithkumar", and k = 2.
Insert * at position ch[2] + k = 6 + 2 = 8.
str.insert(8, "*") means inserting * at index 8 (between 'h' and 'k').
After this insertion, str = "pu*n*it*hkumar", and k is incremented to 3.

Fourth iteration (i = 3, ch[i] = 8):

Before insertion, str = "pu*n*it*hkumar", and k = 3.
Insert * at position ch[3] + k = 8 + 3 = 11.
str.insert(11, "*") means inserting * at index 11 (between 'u' and 'm').
After this insertion, str = "pu*n*it*hku*mar", and k is incremented to 4.


How k works:
The reason k is necessary is because when a * is inserted at a position, the string length increases by 1,
shifting all subsequent characters by one position to the right. Therefore, k keeps track of the total number of stars (*)
 that have been inserted up to that point, and it helps adjust the position of the next insertion.

Inserting at the right position:
For each iteration, ch[i] + k gives the correct position to insert the star based on the number of stars already inserted.


*/



/*

//this code is for inserting a string at multiple positions in a given string at any position 

#include <bits/stdc++.h>
using namespace std;

// insert 'insertStr' at all positions in 'positions' vector
string insertAtPositions(string s, const vector<int>& positions, const string& insertStr) {
    int shift = 0; // tracks how much string has grown
    for (size_t i = 0; i < positions.size(); i++) {
        s.insert(positions[i] + shift, insertStr);
        shift += insertStr.length(); // shift by actual length of inserted string
    }
    return s;
}

int main() {
    string s = "mynameispunith";
    vector<int> positions = {2, 6, 8};
    
    string res = insertAtPositions(s, positions, "@@");
    
    cout << "String after insertions: " << res << endl;
}

*/