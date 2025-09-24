/* procedure-->

1.pass the str and chr to function;
2.iterate over the loop and check if any charcter matches to given if true return index;
3.if not found return -1

*/

#include<iostream>
using namespace std;

int findCh(string &str, char f){

    int n = str.length();
    for(int i=0;i<n;i++){
        if(str[i] == f){
            return i;
        }
    }
    return -1;
}
int main(){
    string str = "punith";
    char f = 'i';

    int index = findCh(str , f);
    if( index == -1){
        cout<<"the character " <<f<<" not found "<<endl;
       
    }
    else{
        cout<<"the character " <<f << " in string "<<str <<" is found at index "<<index <<endl; 
    }
    
    return 0;
}