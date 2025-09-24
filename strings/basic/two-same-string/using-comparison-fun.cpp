#include<bits/stdc++.h>
using namespace std;

bool isSame(char c1[],char c2[]){
    return strcmp(c1, c2) == 0;
}
int main(){
    char c1[] = "kelly";
    char c2[] = "kelly";
    cout<<"is the strings are same ?? "<<(isSame(c1, c2) ? "YES" : "No")<<endl;
    return 0;
}

/*
In this approach, the program compares two strings to check if they are identical. It uses the strcmp function,
 which compares the strings character by character. If the strings are exactly the same, strcmp returns 0,
  indicating no difference between them. If the strings are different, strcmp returns a non-zero value.
   Based on this result, the program prints "Yes" if the strings match and "No" if they don’t. 
   The comparison stops as soon as a mismatch is found or the strings end.


*/