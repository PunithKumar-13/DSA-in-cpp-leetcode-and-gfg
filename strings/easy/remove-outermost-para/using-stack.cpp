/* procedure->
1.declare a var to store the result ;
2.initialise a stack 
3.iterate through the str 
4. if the chr = ( 
    if stack is not empty push ( to result;
        iafter then push ( stack;
   else if chr = )
   pop the top chr 
   if the stack is not empty 
   push ) to result ;
5.return result;
 */
#include<bits/stdc++.h>
using namespace std;

string removeParanthesis(string &str){
    string result = "";

    stack<char> newstack;

    for(int i=0;i<str.length();i++){
        if(str[i]=='('){
            if(!newstack.empty()){
                result.push_back('(');
            }
                newstack.push('(');
            }
        
        else if(str[i] ==')'){
            newstack.pop();
            if(!newstack.empty()){
                result.push_back(')');
            }

        }
    }
    
    return result;
}

int main(){
    string str = "(())(())";
    cout<<"the given string is "<<str<<endl;
    string str1 = removeParanthesis(str);
    cout<<"after removing outermost paranthesis "<<endl;
    for(char c:str1){
        cout<<c;
    }
    return 0;
}