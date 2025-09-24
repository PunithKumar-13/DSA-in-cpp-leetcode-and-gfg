/* procedure->
1.declare a var to store the largest val to INT_MIN;
2.iterate through the string 
3.conver them to integer val by using c -'0' check if they are not divisible by 2 
 if true store that in current val 
 update the largetsnum if necessary by
 largestsum = max(largetsnum , currentval);

4.return the largestval; */

#include<bits/stdc++.h>
using namespace std;

int largestodd(string &str){
  
    int largest_num = INT_MIN;
    for(char c: str){
        if((c - '0') %2!=0){
            int currentval = c -'0';
            largest_num = max(largest_num, currentval);
        }
    }
    return (largest_num == INT_MIN) ? -1 : largest_num;
}
int main(){
    string str ="25689";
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

/*
iteration->

Initialization:
The variable largest_num is initialized to INT_MIN, which is a very small value (typically -2147483648).

First Iteration (character = '2'):

c = '2'
c - '0' gives 2 (converts character '2' to integer 2).
Check if 2 % 2 != 0 (i.e., if 2 is odd). Since 2 is even,
 this condition is false, and the loop moves to the next character.
largest_num remains INT_MIN.

Second Iteration (character = '5'):

c = '5'
c - '0' gives 5 (converts character '5' to integer 5).
Check if 5 % 2 != 0 (i.e., if 5 is odd). Since 5 is odd, the condition is true.
Now, largest_num = max(INT_MIN, 5) → largest_num = 5 (since 5 is greater than INT_MIN).
largest_num is now 5.

Third Iteration (character = '6'):
c = '6'
c - '0' gives 6 (converts character '6' to integer 6).
Check if 6 % 2 != 0 (i.e., if 6 is odd). Since 6 is even, the condition is false, and the loop moves to the next character.
largest_num remains 5.

Fourth Iteration (character = '8'):
c = '8'
c - '0' gives 8 (converts character '8' to integer 8).
Check if 8 % 2 != 0 (i.e., if 8 is odd). Since 8 is even, the condition is false, and the loop moves to the next character.
largest_num remains 5.

Fifth Iteration (character = '9'):

c = '9'
c - '0' gives 9 (converts character '9' to integer 9).
Check if 9 % 2 != 0 (i.e., if 9 is odd). Since 9 is odd, the condition is true.
Now, largest_num = max(5, 9) → largest_num = 9 (since 9 is greater than 5).

largest_num is now 9.

End of Loop:

The loop finishes after checking all characters in the string.

At the end of the loop, largest_num is 9.
*/