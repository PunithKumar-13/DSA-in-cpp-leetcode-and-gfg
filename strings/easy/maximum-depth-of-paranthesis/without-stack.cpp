/*

procedure->

1) Take two variables max and current_max, initialize both of them as 0.

2) Traverse the string, do following for every character
If current character is ‘(’, increment current_max and  update max value if required.
If character is ‘)’. Check if current_max is positive or not (this condition ensure that parenthesis are balanced). 
If positive that means we previously had a ‘(’ character 
so decrement current_max without worry. 
If not positive then the parenthesis are not balanced. 
Thus return -1. 


If current_max is not 0, then return -1 to ensure that the parenthesis
are balanced. Else return max


*/

#include<bits/stdc++.h>
using namespace std;

int maxidepth(string &str){

    int n = str.length();

    int count=0;
    int maxcount =0;

    for(char c:str){
        if(c == '('){
            count+=1;
            maxcount = max(maxcount, count);
        }
        if(c == ')'){
            if(count > 0){
                count-=1;
            }
            else{
                return -1;
            }
        }
    }
   if(count !=0) return -1;
   else return maxcount;

}
int main(){
    string str = "( a(b) (c) (d(e(f)g)h) I (j(k)l)m)";
    cout<<"the maximum depth of paranthesis of string [  "<<str<<"  ] is : "<<(maxidepth(str))<<endl;
    return 0;
}

/*
Char | count | maxcount | Note
( | 2 | 2 | count = 2
b | 2 | 2 | skip
) | 1 | 2 | count--
| 1 | 2 | skip
( | 2 | 2 | count++
c | 2 | 2 | skip
) | 1 | 2 | count--
( | 1 | 1 | opening → count++
| 1 | 2 | skip
( | 2 | 2 | count++
d | 2 | 2 | skip
( | 3 | 3 ✅ | count++ → maxcount updated
e | 3 | 3 | skip
( | 4 | 4 ✅ | count++ → maxcount updated again
f | 4 | 4 | skip
) | 3 | 4 | count--
g | 3 | 4 | skip
) | 2 | 4 | count--
h | 2 | 4 | skip
) | 1 | 4 | count--
| 1 | 4 | skip
I | 1 | 4 | skip
| 1 | 4 | skip
( | 2 | 4 | count++
j | 2 | 4 | skip
( | 3 | 4 | count++
k | 3 | 4 | skip
) | 2 | 4 | count--
l | 2 | 4 | skip
) | 1 | 4 | count--
m | 1 | 4 | skip
) | 0 | 4 | count--
a | 1 | 1 | skip (not paren)

*/