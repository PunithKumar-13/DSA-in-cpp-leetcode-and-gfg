/* procedure->

1.pass the string containing the spaces or .;
2.reverse the entire string ;
3.intialsie the index= 0 ;
4.iterate through the string (say i);
5.check if its a space if not then its a word to be added 
  if index is not zero then there is a word so add space(or dot);

  we are at the word 
  initilaise a var name r and assign the value of the iterator posiiton;
  use while and check these conditon ;

  r < n and str[r] != space;
  if ture 
  copy the words to the str with help of index like 
  str[index++] = str[r++];

  now the copied string is in  reversed way so we want it to correct ;

6.reverse the copied string
  reverse(begin+i (r-l), end+i);

7.so one word is copied move to the next word until it reaches end 
  assign the iteratore value as r val since no need to iterate the word again 
   i =r;

8.after the last word encounters we use 
The line str.erase(str.begin() + i, str.end()) is used to remove any excess characters
 (like extra spaces or unnecessary characters) after processing the string.
 */

#include<bits/stdc++.h>

using namespace std;

string reverseWordstr(string &str){
    int n = str.length();

    reverse(str.begin(), str.end());

    int index =0;
    for(int i=0;i< n ;++i){
        if(!isspace(str[i])){

            if(index !=0){
                str[index++] = ' '; //used to add spaces betw words 
            }

           int  r = i;

           while( r < n && !isspace(str[r])){
            str[index++] = str[r++];
           }

           reverse(str.begin() +index -(r-i) , str.begin()+index);

           i =r;
        }
    }
    str.erase(str.begin() + index, str.end());
    return str;
}
int main(){
    string str="she sells    sea shells at sea shore   ";
    cout<<"the given string is :"<<str<<endl;
    cout<<"the reversed string is :"<<(reverseWordstr(str))<<endl;
    return 0;
}

/*

Let's trace the whole thing:
🧾 Initial values:
str = "..dlrow.olleh.."

i = 0, n = 16

🔄 Loop iteration 1:
l = 0 → str[0] = '.' → skip

l = 1 → str[1] = '.' → skip

l = 2 → str[2] = 'd' → ✅ start of a word

Copy word "dlrow"
Since i = 0, we don't insert a dot

Set r = 2

Copy loop:

cpp
Copy
Edit
str[i++] = str[r++]

r	str[r]	str[i] = str[r]	i
2	'd'	str[0] = 'd'	1
3	'l'	str[1] = 'l'	2
4	'r'	str[2] = 'r'	3
5	'o'	str[3] = 'o'	4
6	'w'	str[4] = 'w'	5
7	'.'	stop	
Now i = 5, r = 7, l = 2

✅ Word length = 5, so:

cpp
Copy
Edit
reverse(str.begin() + i - 5, str.begin() + i);
→ reverse(str.begin() + 0, str.begin() + 5);
"dlrow" → "world"

🆕 str = "world..olleh.."

Then l = r = 7 → ready for next loop

🔄 Loop iteration 2:
l = 7 → str[7] = '.' → skip

l = 8 → str[8] = 'o' → ✅ start of word "olleh"

Copy word "olleh"
Now i = 5 ≠ 0 → insert a dot:

cpp
Copy
Edit
str[5] = '.'; i = 6;
Set r = 8

Copy loop:


r	str[r]	str[i] = str[r]	i
8	'o'	str[6] = 'o'	7
9	'l'	str[7] = 'l'	8
10	'l'	str[8] = 'l'	9
11	'e'	str[9] = 'e'	10
12	'h'	str[10]= 'h'	11
13	'.'	stop	
Now i = 11, r = 13, l = 8

✅ Word length = 5, so:

cpp
Copy
Edit
reverse(str.begin() + 11 - 5, str.begin() + 11)
→ reverse(str.begin() + 6, str.begin() + 11);
"olleh" → "hello"

🆕 str = "world.hello.olleh.." (but only first 11 chars matter)

Then l = r = 13

🔄 Loop iteration 3:
l = 13 → str[13] = '.' → skip

l = 14 → '.' → skip

l = 15 → '.' → skip

l = 16 → loop ends ✅

Final cleanup:
cpp
Copy
Edit
str.erase(str.begin() + i, str.end());
→ str.erase(str.begin() + 11, str.end());
Now we chop off all the leftover stuff.

✅ Final Result:
cpp
Copy
Edit
str = "world.hello"
Boom 💥


*/