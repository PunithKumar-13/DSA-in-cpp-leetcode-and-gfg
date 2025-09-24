/* problem->given a string find the odd number in it 

procedure->
1.traverse the string from str.length()-1 to 0;
2.convert the string value of integers t0 ASCII and check if they are not divisible by 2 ;
if true return the value 
3.if not return -1;

What is str[i] - '0'?
In C++, str[i] gives you the character at the i-th position in the string.
 However, this character is stored as a character type, which represents its ASCII value.

For example:
'0' in ASCII has the value 48
'1' in ASCII has the value 49
'2' in ASCII has the value 50

And so on...
Now, to convert the character '1' into the integer value 1, 
you subtract the ASCII value of '0' (which is 48) from the ASCII value of '1' (which is 49). This gives:

'1' - '0' = 49 - 48 = 1.

Similarly:
'3' - '0' = 51 - 48 = 3.
'5' - '0' = 53 - 48 = 5.

And so on...

In short:

str[i] - '0' converts the character at str[i] to its integer representation
 (e.g., '3' becomes 3, '7' becomes 7, etc.).
 */
#include<iostream>
using namespace std;

int largestodd(string &str){
  
    for(int i=str.length();i>0;i--){
       if((str[i] - '0') % 2 != 0){
        return str[i] - '0';
       }
    }
    return -1;
}
int main(){
    string str ="24689";
    cout<<"the given string is :"<<str<<endl;

    int res = largestodd(str);
    if(res == -1){
        cout<<"no largest odd value present"<<endl;

    }
    else{
        cout<<"the  largest odd value is :"<<res<<endl;
    }
    return 0;
}