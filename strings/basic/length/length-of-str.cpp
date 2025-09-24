/* #include<iostream>
using namespace std;
int main(){
    string str = "google";
    cout<<str.size()<<endl;
    return 0;
} */

 #include<iostream>
using namespace std;

int findLen(string str){
    int i=0, count =0;
    while(str[i]){
        i++;
        count++;
    }
    return count;
}

int main(){
    string str = "Goggle chrome";
    cout<<"the length of the string "<<str<<" is "<<(findLen(str))<<endl; 
    return 0;
}
 

/*
s[i] accesses the character at the i-th position in the string s.
 In C++, a string is essentially an array of characters, and it ends with a special character '\0' (null character), 
 which marks the end of the string.

The condition s[i] in the while loop checks whether the character at the i-th position is non-null. 
In other words, as long as the character is not '\0', the loop will continue.

When s[i] reaches '\0', the condition evaluates to false, causing the loop to terminate.

*/
