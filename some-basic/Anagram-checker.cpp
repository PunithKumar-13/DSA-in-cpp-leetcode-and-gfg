/*

In C++, a map is an associative container from the Standard Template Library (STL) 
that stores key-value pairs. It allows you to associate a unique key with a value, and the key is used 
to quickly search for the value. The elements in a map are always sorted based on the keys, and each key can
 only appear once in the map (i.e., keys are unique).

Here are the key characteristics of a map in C++:

Key-Value Pair: Each element in a map consists of a key and a corresponding value. The key is used to identify the value.

Ordered: Maps are ordered by the keys, which means the keys are automatically sorted according to a comparison function
 (default is operator<, meaning in ascending order).

Unique Keys: Each key in the map is unique. If you attempt to insert a pair with an already existing key, 
the value associated with that key will be updated.

Efficient Search: Maps offer logarithmic time complexity (O(log n)) for insertions, deletions, and lookups, 
thanks to their internal implementation (usually a balanced binary search tree like a Red-Black Tree).


A map stores pairs of keys and values.
Keys are unique and automatically sorted.
Searching, inserting, and deleting elements are efficient (O(log n)).
You can access values through keys using the subscript operator or find method.
*/

#include<iostream>
#include<unordered_map>
#include<string>
using namespace std;

bool anaGrams(const string &str1, const string &str2){
    if(str1.length() != str2.length()){
    return false;
    }

    unordered_map<char, int> newmap;

    for(char c:str1){
        newmap[c]++;
    }
    for(char c:str2){
        newmap[c]--;
    }

    for(auto &entry : newmap){
        if(entry.second != 0){
            return false;
        }
    }
    return true;

}
int main(){
    string str1 , str2;
    cout<<"enter str1:"<<endl;
    cin>>str1;
    cout<<"enter str2:"<<endl;
    cin>>str2;

    cout<<"Are the strings "<<str1<<" and "<<str2<<"  are anagrams :"<<(anaGrams(str1, str2) ?  " YES" : " NO ");
    return 0;
}

//how it works
/*
1. Frequency Map for the First String (Increment Frequencies):
cpp
Copy
for (char c : str1) {
    freqMap[c]++;
}
What it does: This loop iterates over each character in str1 and increments the frequency count for that character in the freqMap.
How it works:
For example, if str1 is "listen", the freqMap will look like this after the loop:
freqMap['l'] = 1
freqMap['i'] = 1
freqMap['s'] = 1
freqMap['t'] = 1
freqMap['e'] = 1
freqMap['n'] = 1
Effect: After this step, the map will store how many times each character appears in str1.

2. Frequency Map for the Second String (Decrement Frequencies):
cpp
Copy
for (char c : str2) {
    freqMap[c]--;
}
What it does: This loop iterates over each character in str2 and decrements the frequency count for that character in the freqMap.
How it works:
For example, if str2 is "silent", the freqMap will change as follows:
After processing str2[0] which is 's': freqMap['s']--, so freqMap['s'] = 0
After processing str2[1] which is 'i': freqMap['i']--, so freqMap['i'] = 0
After processing str2[2] which is 'l': freqMap['l']--, so freqMap['l'] = 0
After processing str2[3] which is 'e': freqMap['e']--, so freqMap['e'] = 0
After processing str2[4] which is 'n': freqMap['n']--, so freqMap['n'] = 0
After processing str2[5] which is 't': freqMap['t']--, so freqMap['t'] = 0
Effect: After this step, the map will store the difference in frequency between str1 and str2. If the two strings are anagrams, all the frequencies in the map will be 0.
Why this works for Anagrams:
Equal Frequencies: If both strings are anagrams, each character in str1 will appear exactly as many times in str2. When we decrement the frequency map for the characters in str2, all the counts will end up being 0.

For example, if str1 = "listen" and str2 = "silent", after the two loops:
freqMap['l'] = 0
freqMap['i'] = 0
freqMap['s'] = 0
freqMap['t'] = 0
freqMap['e'] = 0
freqMap['n'] = 0
This means that the strings have identical characters with identical frequencies, and hence they are anagrams.
Inequal Frequencies: If the strings are not anagrams, there will be a mismatch in the frequency counts. For example:

If str1 = "listen" and str2 = "slient", after processing str1 and str2, the map will have a non-zero value for some characters (e.g., freqMap['e'] might be 1, because there's one 'e' in str1 but none in str2).
Final Check:
After processing both strings:

cpp
Copy
for (auto &entry : freqMap) {
    if (entry.second != 0) {
        return false; // Frequencies don't match, hence not anagrams
    }
}

What this does: This loop checks if any character has a non-zero frequency in the freqMap. If any frequency is non-zero, 
it means the strings have a different number of occurrences of that character, so they are not anagrams. 
If all the counts are zero, the strings are anagrams.




&entry refers to a reference to the elements in the unordered_map (freqMap), which are key-value pairs. Let's break it down:

1. The auto Keyword:
The auto keyword allows the compiler to automatically deduce the type of the variable entry based on the type of elements in the container (freqMap).
In this case, freqMap is an unordered_map<char, int>, so each element in freqMap is a key-value pair where the key is of type char and the value is of type int.

2. The & (Reference):
The & is used to pass entry as a reference to avoid copying the key-value pairs from the map. Using a reference is more efficient because it does not require copying the entire pair each time.
Without &, the loop would work with copies of each element in the map, which could be inefficient for large maps. But with &, the loop directly works with the original elements.


3. entry in the loop:
Each entry is a reference to an element in the unordered_map. An element in an unordered_map is a key-value pair, which is represented by a std::pair<const char, int>, where const char is the key and int is the value.
The type of entry is therefore std::pair<const char, int>.


4. How the Loop Works:
The loop iterates over each element (key-value pair) in freqMap. In each iteration:
entry.first refers to the key (a character in this case).
entry.second refers to the value (the frequency of that character).
Summary:


The first loop counts the frequency of characters in str1.
The second loop decreases the frequency of characters found in str2.
If both strings have identical characters with the same frequencies, the frequency map will have all values set to zero, indicating that the strings are anagrams.
This approach is efficient because:

It only requires one pass through each string (i.e., linear time complexity 
𝑂
(
𝑛
)
O(n)).
It uses a constant amount of space based on the character set, which is often considered 
𝑂
(
1
)
O(1) when dealing with a fixed alphabet (like lowercase English letters).


*/