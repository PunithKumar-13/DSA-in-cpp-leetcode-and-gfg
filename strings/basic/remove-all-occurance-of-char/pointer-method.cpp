/* //procedure-->

1.pass the string and the char to the function 
2.take a j pointer 
3.iterate over the string using for 
4.check if the s[i] != ch
  if true 
  copy the s[i] to s[j]  and increment j ;
5.resize the string to the size of j
 */
#include<iostream>
using namespace std;

void removeOcc(string &s , char ch){
    int j=0;
    for(int i=0;i<s.length();i++){
        if(s[i] != ch){
            s[j++] = s[i];
        }
    }
    s.resize(j);
}
int main(){
    string s = "she sells sea shells at sea shore";
    cout<<"the original string: "<<s<<endl;
    char ch ='s';
    removeOcc(s , ch);
    cout<<"the string after removing character "<<ch<<"  is  " <<s<<endl;
    return 0;
}


/*

iteration->

Initial Values:
s = "sons sun"
ch = 's'
j = 0

Loop Iterations:
First iteration (i = 0):

s[i] = 's' (equal to 's', so we skip it; j remains 0).

Second iteration (i = 1):
s[i] = 'o' (not equal to 's').
Copy s[i] = 'o' to s[j], so s[j] = 'o'.

Increment j to 1.

Third iteration (i = 2):
s[i] = 'n' (not equal to 's').
Copy s[i] = 'n' to s[j], so s[j] = 'n'.

Incremet j to 2.

Fourth iteration (i = 3):
s[i] = 's' (equal to 's', so we skip it; j remains 2).

Fifth iteration (i = 4):
s[i] = ' ', a space (not equal to 's').
Copy s[i] = ' ' to s[j], so s[j] = ' '.
Increment j to 3.

Sixth iteration (i = 5):
s[i] = 's' (equal to 's', so we skip it; j remains 3).

Seventh iteration (i = 6):
s[i] = 'u' (not equal to 's').
Copy s[i] = 'u' to s[j], so s[j] = 'u'.
Increment j to 4.

Eighth iteration (i = 7):
s[i] = 'n' (not equal to 's').
Copy s[i] = 'n' to s[j], so s[j] = 'n'.
Increment j to 5.

After Loop:
The string is now "on un", and j = 5.

Final Step:
The string is resized to length 5, so the final result is "on un".
*/