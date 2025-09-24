/* //procedure->>

1.create a stack;
  initialise a var called count=0;
  initialise a bool var and set it to false ;
2.traverse the string and check;
  if char == (
    push the ( to stack and set the bool to true so we have found the (
  else if char == )
  if the stack is empty  return -1 since there are no elements ;
  else
  check count < stack.size() if true

  assign count = stack.size()
  
  pop the top elemnt;

5.if the stack is not empty then return -1 since a paran ) not a valid paran
6.if the bool is not changed return -1 since not a valid paran ;
7.else return count; */

#include<bits/stdc++.h>
using namespace std;

int maxidepth(string &str){

    int n = str.length();

    int count=0;
    stack<char> newstack;
    bool hasparan = false;

    for(int i=0;i<n;i++){
        if(str[i] == '('){
            newstack.push(i);
            hasparan = true; // found at least one '('
        }
        else if(str[i] == ')'){

            if(newstack.empty()){
               return -1;  // Unbalanced: more ')' than '('
            }
            if(count < newstack.size())
                count = newstack.size();//update max depth

                newstack.pop();
            
        }
    }

    if(!newstack.empty()) return -1; // If there are unmatched '(' left in stack

    if(!hasparan) return -1;  // If no parenthesis were found at all
    
    return count;

}
int main(){
    string str = "( p((q)) ((s)t) )";
    cout<<"the maximum depth of paranthesis of string [  "<<str<<"  ] is : "<<(maxidepth(str))<<endl;
    return 0;
}

/*

 0: '('   ← Push → depth 1 (count = 1)
 1: ' '   ← ignore
 2: 'p'   ← ignore
 3: '('   ← Push → depth 2 (count = 2)
 4: '('   ← Push → depth 3 (count = 3 ✅)
 5: 'q'   ← ignore
 6: ')'   ← depth 3 → update count = 3 → pop → stack size = 2
 7: ')'   ← depth 2 → count still 3 → pop → stack size = 1
 8: ' '   ← ignore
 9: '('   ← Push → depth 2
10: '('   ← Push → depth 3 → count still 3
11: 's'   ← ignore
12: ')'   ← pop → depth now 2
13: 't'   ← ignore
14: ')'   ← pop → depth now 1
15: ' '   ← ignore
16: ')'   ← final pop → stack empty
*/