#include<bits/stdc++.h>
using namespace std;


int getSingle(vector<int> &array1){
    int n = array1.size();

    unordered_map<int, int> newarray;

    for(int i =0;i<n;i++){
        newarray[array1[i]]++;
    }


    for(auto &entry: newarray){
        if(entry.second == 1){
            return entry.first;
        }
    }
    return -1;
}
int main(){
    vector<int> array1 = {10,10,20,20,30,40,40,50,50};
    cout<<"the given array elements are:"<<endl;
    for(int c : array1){
        cout<<c<<" ";
    }
    cout<<endl;
    cout<<"the single element among the doubles are:"<<(getSingle(array1))<<endl;
    return 0;
}

/*
Count frequencies of elements: The program iterates over the array and counts the occurrences of each element using the unordered map.

Iteration 1: array1[0] = 10

newarray[10] is incremented. Now newarray = {10: 1}.
Iteration 2: array1[1] = 10

newarray[10] is incremented again. Now newarray = {10: 2}.
Iteration 3: array1[2] = 20

newarray[20] is incremented. Now newarray = {10: 2, 20: 1}.
Iteration 4: array1[3] = 20

newarray[20] is incremented again. Now newarray = {10: 2, 20: 2}.
Iteration 5: array1[4] = 30

newarray[30] is incremented. Now newarray = {10: 2, 20: 2, 30: 1}.
Iteration 6: array1[5] = 40

newarray[40] is incremented. Now newarray = {10: 2, 20: 2, 30: 1, 40: 1}.
Iteration 7: array1[6] = 40

newarray[40] is incremented again. Now newarray = {10: 2, 20: 2, 30: 1, 40: 2}.
Iteration 8: array1[7] = 50

newarray[50] is incremented. Now newarray = {10: 2, 20: 2, 30: 1, 40: 2, 50: 1}.
Iteration 9: array1[8] = 50

newarray[50] is incremented again. Now newarray = {10: 2, 20: 2, 30: 1, 40: 2, 50: 2}.
After all iterations, the frequency map newarray is:

cpp
Copy
newarray = {10: 2, 20: 2, 30: 1, 40: 2, 50: 2}
Search for the element with frequency 1: The program now iterates
 through the unordered map newarray to find the element that appears exactly once.

Iteration 1: For entry = {10: 2}

entry.second == 2 (not equal to 1), so move to the next entry.
Iteration 2: For entry = {20: 2}

entry.second == 2 (not equal to 1), so move to the next entry.
Iteration 3: For entry = {30: 1}

entry.second == 1, so the program returns 30.
Final Output: The program prints:

sql
Copy
the single element among the doubles are: 30


*/