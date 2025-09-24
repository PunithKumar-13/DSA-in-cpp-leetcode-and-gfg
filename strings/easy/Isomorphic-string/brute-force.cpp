/* 1.check if the 2 strings are of same len if not return false 
2.iterte though the string say i to str.len
3.append ch1 = str1[0]  and ch2 = str2[0]
4.
take for and check all occurance of ch1 is only mapped to  ch2 
repeate the step */ 


#include<iostream>
using namespace std;

bool isomorphic(string &str1 , string &str2){

    if(str1.length()!= str1.length()){
        return false;
    }

    for(int i=0;i<str1.length();i++){
        char ch1 = str1[0];
        char ch2 = str2[0];

        for(int j=0;j<str1.length();j++){
            if(str1[j] ==ch1){
                if(str2[j] != ch2){
                    return false;
                }
            }
        }


        for(int j=0;j<str1.length();j++){
            if(str2[j] ==ch2){
                if(str1[j] != ch1){
                    return false;
                }
            }
        }
    }
    return true;
}

int main(){
    string str1 = "paper";
    string str2 = "title";
    cout<<"are  strings"<<str1 << " and " <<str2 <<" isomorphic "<<(isomorphic(str1, str2) ? "YES ": " NO")<<endl;
    return 0;
}

/*
Step 1: Check Lengths
s1.length() = 5 and s2.length() = 5.

Both lengths are equal, so we proceed.

Step 2: Start Iterating through s1 and s2
Iteration 1: i = 0
ch1 = s1[0] = 'p'
ch2 = s2[0] = 't'

We now need to check all occurrences of 'p' in s1 and verify that they map to 't' in s2.

Inner Loop (Checking All Occurrences of 'p' in s1):
For j = 0:

s1[0] = 'p' matches ch1 = 'p'. We check if s2[0] = 't' matches ch2 = 't'.
They match, so we continue.

For j = 1:
s1[1] = 'a' does not match 'p'. So, continue.

For j = 2:
s1[2] = 'p' matches ch1 = 'p'. We check if s2[2] = 't' matches ch2 = 't'.

They match, because s2[2] = 't' is equal to ch2 = 't'.

Fr j = 3:
s1[3] = 'e' does not match 'p'. So, continue.

For j = 4:
s1[4] = 'r' does not match 'p'. So, continue.

At this point, all occurrences of 'p' in s1 map correctly to 't' in s2.

Iteration 2: i = 1
ch1 = s1[1] = 'a'
ch2 = s2[1] = 'i'

We now need to check all occurrences of 'a' in s1 and verify that they map to 'i' in s2.

Inner Loop (Checking All Occurrences of 'a' in s1):
For j = 0:
s1[0] = 'p' does not match 'a'. So, continue.

For j = 1:
s1[1] = 'a' matches ch1 = 'a'. We check if s2[1] = 'i' matches ch2 = 'i'.

They match, so we continue.

For j = 2:
s1[2] = 'p' does not match 'a'. So, continue.

For j = 3:
s1[3] = 'e' does not match 'a'. So, continue.

For j = 4:
s1[4] = 'r' does not match 'a'. So, continue.

At this point, all occurrences of 'a' in s1 map correctly to 'i' in s2.

Iteration 3: i = 2
ch1 = s1[2] = 'p'
ch2 = s2[2] = 't'

We now need to check all occurrences of 'p' in s1 and verify that they map to 't' in s2.

Inner Loop (Checking All Occurrences of 'p' in s1):
For j = 0:
s1[0] = 'p' matches ch1 = 'p'. We check if s2[0] = 't' matches ch2 = 't'.
They match, so we continue.

For j = 1:
s1[1] = 'a' does not match 'p'. So, continue.

For j = 2:
s1[2] = 'p' matches ch1 = 'p'. We check if s2[2] = 't' matches ch2 = 't'.
They match, because s2[2] = 't' is equal to ch2 = 't'.

For j = 3:
s1[3] = 'e' does not match 'p'. So, continue.

For j = 4:
s1[4] = 'r' does not match 'p'. So, continue.

At this point, all occurrences of 'p' in s1 map correctly to 't' in s2.

Iteration 4: i = 3
ch1 = s1[3] = 'e'
ch2 = s2[3] = 'l'

We now need to check all occurrences of 'e' in s1 and verify that they map to 'l' in s2.

Inner Loop (Checking All Occurrences of 'e' in s1):
For j = 0:
s1[0] = 'p' does not match 'e'. So, continue.

For j = 1:
s1[1] = 'a' does not match 'e'. So, continue.

For j = 2:
s1[2] = 'p' does not match 'e'. So, continue.

For j = 3:
s1[3] = 'e' matches ch1 = 'e'. We check if s2[3] = 'l' matches ch2 = 'l'.

They match, so we continue.

For j = 4:
s1[4] = 'r' does not match 'e'. So, continue.

At this point, all occurrences of 'e' in s1 map correctly to 'l' in s2.

Iteration 5: i = 4
ch1 = s1[4] = 'r'
ch2 = s2[4] = 'e'

We now need to check all occurrences of 'r' in s1 and verify that they map to 'e' in s2.

Inner Loop (Checking All Occurrences of 'r' in s1):
For j = 0:
s1[0] = 'p' does not match 'r'. So, continue.

For j = 1:
s1[1] = 'a' does not match 'r'. So, continue.

For j = 2:
s1[2] = 'p' does not match 'r'. So, continue.

For j = 3:
s1[3] = 'e' does not match 'r'. So, continue.

For j = 4:
s1[4] = 'r' matches ch1 = 'r'. We check if s2[4] = 'e' matches ch2 = 'e'.

They match, so we continue.

At this point, all occurrences of 'r' in s1 map correctly to 'e' in s2.

Conclusion:
Since all the characters of s1 have a consistent one-to-one mapping to characters in s2, the function would return true.

The strings "paper" and "title" are isomorphic.



*/