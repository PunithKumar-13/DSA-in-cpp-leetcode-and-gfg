/* #include<iostream>
using namespace std;
int main(){
    string s1 ="punith";
    string s2 = "kumar";

    string res = s1+ s2;
    cout<<res<<endl;
    return 0;
} */
// --------------------------------------------------------------------------------------------------------

// 2nd method-->
/* 
#include<iostream>
using namespace std;

string conCat(string &s1 , string &s2){
    string res;

    for(char c:s1)
    res+=c;

    for(char c:s2)
    res+=c;

    return res;
}
int main(){
    string s1 ="punith";
    string s2 = "kumar";

    cout<<"the final string is : "<<
    conCat(s1 , s2)<<endl;

    return 0;
}
 */
//--------------------------------------------------------------------------------------------------------
// 3rd method->

/* #include <iostream>
using namespace std;

int main() {
    string str1 = "Hello ";
    string str2 = "World!";
  
    str1.append(str2);  // Append str2 to str1
  
    cout << str1 << endl;  // Output: "Hello World!"
  
    return 0;
} */

//--------------------------------------------------------------------------------------------------------
