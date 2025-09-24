#include<iostream>
#include<string>
#include<unordered_set>
using namespace std;
int numVowels(string str){
 
    int counter=0;
    unordered_set<char> vowels = {'A','E','I','O','U','a','e','i','o','u'};

    for(char c: str){
        if(vowels.find(c) != vowels.end()){

        counter++;
    }
}
return counter;

}
int main(){
    string str;
    cout<<"enter a string to check the number of vowels:"<<endl;
    getline(cin, str);

    cout<<"the number of vowels in the string  "<<str<<" are  " << (numVowels(str))<<endl;
    return 0;
}


/*

#include <iostream>
#include <string>
#include <unordered_set>
using namespace std;

int countVowels(const string &str) {
    int counter = 0;

    // Set of vowels (both lowercase and uppercase)
    unordered_set<char> vowels = {'a', 'e', 'i', 'o', 'u', 'A', 'E', 'I', 'O', 'U'};

    // Iterate through the string and check if each character is a vowel
    for (char c : str) {
        if (vowels.count(c)) { // O(1) lookup in unordered_set 
            counter++;
        }
    }
 vowels.count(c) is the key part here.
The count method is used to check if the character c exists in the unordered_set vowels.
unordered_set::count(c) returns:
1 if the character c is present in the set (since sets only store unique elements, it will return either 0 or 1).
0 if the character c is not present in the set.

    return counter;
}

int main() {
    string input;
    cout << "Enter a string: ";
    getline(cin, input);

    int vowelCount = countVowels(input);
    cout << "Number of vowels: " << vowelCount << endl;

    return 0;
}





how find works??

The find method of the unordered_set is used to check if the character c exists in the vowels set.
vowels.find(c) searches for the character c in the set.

If the character is found, find returns an iterator pointing to the element in the set.

If the character is not found, find returns an iterator equal to vowels.end(),
 which indicates that the character does not exist in the set.

The condition vowels.find(c) != vowels.end() means that the character c is a vowel, 
since find(c) returns an iterator to the vowel if it exists in the set.

Step 3: Start iterating through the string:
For c = 'H': find('H') returns an iterator to vowels.end(), so counter does not increment.
For c = 'e': find('e') finds 'e' in the set, so counter becomes 1.
For c = 'l': find('l') does not find 'l' in the set, so counter remains 1.
For c = 'l': Same as above, counter remains 1.
For c = 'o': find('o') finds 'o' in the set, so counter becomes 2.
For c = ' ': Space is not a vowel, so counter remains 2.
For c = 'W': find('W') does not find 'W', so counter remains 2.
For c = 'o': find('o') finds 'o', so counter becomes 3.
For c = 'r': find('r') does not find 'r', so counter remains 3.
For c = 'l': find('l') does not find 'l', so counter remains 3.
For c = 'd': find('d') does not find 'd', so counter remains 3.
Step 4: The final value of counter is 3, indicating that the string "Hello World" contains 3 vowels ('e', 'o', 'o').

*/