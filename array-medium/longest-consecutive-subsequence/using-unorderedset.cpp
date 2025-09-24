//procedure-:

/* 
1.create a unorderedset
2.iterate the array and insert each element to the unordere set; (now we have unique elemnets)
6.time complexity is O(n) and space complexity is O(n) where n is the no of elements in the array
 */

#include<bits/stdc++.h>
using namespace std;


int longestSubsequence(vector<int> &array1) {
    unordered_set<int> newset(array1.begin(), array1.end());
    int longest = 1;

    for (int element : newset) {
        if (newset.find(element - 1) == newset.end()) {
            int cur = element;
            int counter = 1;
            while (newset.find(cur + 1) != newset.end()) {
                cur++;
                counter++;
            }
            longest = max(longest, counter);
        }
    }
    return longest;
}

int main(){
    vector<int> array1 ={-2, -1, 0, 1, 2};
    cout<<"the array elements are :"<<endl;
    for(int c : array1){
        cout<< c << " ";
    }
    cout<<endl;
    cout<<"the longest subsequence elements present in the array is :"<<((longestSubsequence(array1))) <<endl;
    return 0;
}
