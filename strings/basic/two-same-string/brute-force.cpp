#include<iostream>
using namespace std;

bool isSame(string str1, string str2){
    
    if(str1.length() != str2.length()){
        return false;
    }

    for(size_t i =0;i<str1.length();i++){
        if(str1[i] != str2[i]){
            return false;
        }
    }
    return true;
}
int main(){
    string str1 ="punith";
    string str2 ="punith";

    cout<<"is the strings are same ?? "<<(isSame(str1, str2) ? "YES" : "No")<<endl;

    return 0;
}

/*

n this approach, the program compares two strings by first checking if their lengths are the same. If the lengths differ, 
the strings cannot be identical, so it returns false. If the lengths are the same, it then compares each character of the two strings 
one by one. If any mismatch is found, it returns false, indicating the strings are not the same. If no differences are found 
throughout the comparison, it returns true, meaning the strings are identical.




why size_t?

Since the string's length is returned as size_t from s1.length(), 
it is best to use size_t for the loop variable i to avoid any type mismatch.

By using size_t, you ensure that your loop variable is the
same type as the value returned by s1.length().
 This maintains consistency and avoids any risk of integer overflow or type mismatch.

Why size_t instead of int or unsigned int?
Size compatibility: The size_t type is specifically designed to hold the size of an object in memory.
 For example, std::string::length() returns a size_t value, which represents the number of characters in the string 
 (a non-negative value).

Portability and correctness: The size of objects in memory may vary depending on the architecture of the system 
(e.g., a 32-bit vs a 64-bit system). Using size_t ensures your program is portable and avoids overflow issues since
 it is always the correct size for holding any array or string length.

Avoiding signed/unsigned mismatch: Using an unsigned type like size_t
 avoids potential issues with comparing a signed integer (like int) with an unsigned value. 
 For example, if you were to use int and your string size was larger than INT_MAX 
 (which can happen on some 64-bit systems), it could cause unexpected behavior or overflow.

*/