/* procedure -->

1.pass the stirng and and the inserting array position to the function 
2.initialise a string to store the res ;
3.take a var to track the inserting position array  (say j)
4.iterate over the for loop and check if the j < char array size and iterator is eqaul to the ch[j] 
  if true insert the * at that position of the string;
5.otherwise just copy the remining charcters from the given string  */

#include<bits/stdc++.h>
using namespace std;
string insertMul(string str , vector<int> &ch){
    string result ="";

    int j=0;

    for(size_t i=0;i<str.length();i++){
        if(j < ch.size() && i == ch[j]){ 

            result+="*";
            j++;
        }
        result+=str[i]; //copy the remaining chars
    }
    return result;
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
iteration-

Start with i = 0:

i != ch[0], so add str[0] = 'p' to result.

At i = 1:

i != ch[0], so add str[1] = 'u' to result.

At i = 2:

i == ch[0], so insert *, then add str[2] = 'n' to result.

At i = 3:

i != ch[1], so add str[3] = 'i' to result.

At i = 4:

i == ch[1], so insert *, then add str[4] = 't' to result.

At i = 5:

i != ch[2], so add str[5] = 'h' to result.

At i = 6:

i == ch[2], so insert *, then add str[6] = 'k' to result.

At i = 7:

i != ch[3], so add str[7] = 'u' to result.

At i = 8:

i == ch[3], so insert *, then add str[8] = 'm' to result.

Continue with the rest of the string (from i = 9 to i = 11) and append characters normally since there are no more positions in ch.

*/