#include<iostream>
#include <string>
#include <climits> 
#include <cctype>
using namespace std;

int myAtoi(const std:: string &s){
    int i=0;
    int n =s.length();
    long result=0;
    int sign =1;

    //skip the whitespaces
    while( i < n && isspace(s[i])){
        ++i;
    }

    //handle + or - sign
    if(i < n && s[i] =='+' || s[i] == '-'){
        sign = (s[i] =='-') ? -1 : 1;
        ++i;
    }

    //read digit  and build the number
    while ( i < n && isdigit(s[i])){

        int digit= s[i] - '0'; //convert string to integer 

        if(result > (INT_MAX - digit)/10){ 
            return (sign == 1)? INT_MAX : INT_MIN;  
        }
/*  Once we detect that adding a new digit would cause overflow,
we return the maximum value (INT_MAX or INT_MIN), depending on whether the number is positive or negative.
If the sign is positive (sign == 1): We return INT_MAX (2147483647).
If the sign is negative (sign == -1): We return INT_MIN (-2147483648). */

        result = result *10+digit;  //build the number
        ++i;
    }
    return static_cast<int> (sign * result); //return the result;
}
int main(){
    std::string s = "   -42";
    std::string s1 = "4193 with words";
    std::string s2 = "words and 987";
    std::string s3= "-91283472332";  // Exceeds INT_MIN
    std::string s4 = "2147483648";    // Exceeds INT_MAX

    std::cout << myAtoi(s) << std::endl; // Output: -42
    std::cout << myAtoi(s1) << std::endl; // Output: 4193
    std::cout << myAtoi(s2) << std::endl; // Output: 0
    std::cout << myAtoi(s3) << std::endl; // Output: -2147483648
    std::cout << myAtoi(s4) << std::endl; // Output: 2147483
    
    return 0;
}

/*
building the number -->

📌 Example: "123"
Let’s walk through how this line builds the number:

Char	digit (s[i] - '0')	result before	result after (result * 10 + digit)
'1'	            1	                0           	0 * 10 + 1 = 1
'2'         	2	                1	            1 * 10 + 2 = 12
'3'            	3	                12	            12 * 10 + 3 = 123*/