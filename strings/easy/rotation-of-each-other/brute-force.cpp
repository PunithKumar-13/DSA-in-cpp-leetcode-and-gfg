/* Problem->>
check if the two strings are rotations of each other 
ex = s1 = aab and s2 -aba 
after 2 rotations s2 will be aba so they are rotatable


procedure->
1.iterate over the array and check if s1 == s2 return true
2.decalre a char named last and store the last element of the str1;
  now pop_back the that element
3.now update str as 
str = last + str 

this makes last character to come frst 
so all possibilites are checked until the len if equal tehn true 
otherwise false
 */
#include<iostream>
using namespace std;

bool rotateStr(string &str1, string &str2){
    int n =str1.length();

    for(int i=0;i<n;i++){

        if(str1 == str2) return true;

        char last = str1.back();
        str1.pop_back();
        str1 = last + str1;
    }
    return false;
}
int main(){
    string str1= "yxx";
    string str2="xxy";
    cout<<"is the strings "<<str1 <<" and "<<str2 <<" rotatable ? "<<(rotateStr(str1, str2) ? "YES ": "NO") <<endl;

    return 0;
}

/* it 1
last = x;
pop back- x 
after popback str1 = yx
str1 = x+ yx 
str1 = xyx 

it2 
last = x
pop back = x;
after popback str = xy
str1 = x+ xy
str1 = xxy 

now str1 == str2 so returns true */


