/* //procedure ------>

1. create a unordered set that willcheck the numbers encountered so far -->
2. iniatslize res var with INT_MAX
3. traverse through the array 
4. check if the numbers (-negation) -ve number is present  ( if 5 is the number check -5 is there in set )
   this is needed becoz the array elements when added might give 0 since its the best case then we return 0
5. if not then check if abs(num) < abs(res) and update result 
6. after that add that encountered element to the set for future use */


#include<bits/stdc++.h>
using namespace std;


int pairClosest(vector<int> &array1){

    unordered_set<int> seen;  // an unorered set

    int res = INT_MAX;  //res var whcih stores the result

    for(int f : array1){ //iterte through array
 
        if(seen.find(-f) != seen.end()){ //check if numbers negation is present
            return 0;
        }

        if(abs(f) < abs(res)){ //if not present update res
            res = f;  
        }

        seen.insert(f); //insert to set for future
    }
    return res;
}
int main(){
    vector<int> array1 = {4, -1, 6, -4, 8, 3, -6, 5};
    cout<<"the current elements in the array :"<<endl;
    for(int c : array1){
        cout<< c <<" ";
    }

    cout<<endl;
    cout<<"the closest pair found in the array which is near to 0 is :"<<pairClosest(array1)<<endl;
    return 0;
}


/*

iteration---->>>>>>


arr = {4, -1, 6, -4, 8, 3, -6, 5}

We will go step-by-step with the Hash Set Method to understand how it works.

Step-by-Step Execution:

First element (4):
seen = {} (Initially empty set).
The complement of 4 is -4.
Since -4 is not in the set, we don't return 0.
Now, check if the absolute value of 4 is smaller than res. Since res = INT_MAX, we update res = 4.
Add 4 to the set: seen = {4}.


Second element (-1):
seen = {4}.
The complement of -1 is 1.
Since 1 is not in the set, we don't return 0.
Check if the absolute value of -1 is smaller than 4. Since abs(-1) = 1 < abs(4) = 4, we update res = -1.
Add -1 to the set: seen = {4, -1}.


Third element (6):
seen = {4, -1}.
The complement of 6 is -6.
Since -6 is not in the set, we don't return 0.
Check if the absolute value of 6 is smaller than abs(-1) (which is 1). Since abs(6) = 6 is not smaller, we do not update res.
Add 6 to the set: seen = {4, -1, 6}.

Fourth element (-4):
seen = {4, -1, 6}.
The complement of -4 is 4.
4 is in the set, so we can now return 0 because the sum of 4 and -4 is exactly 0.


However, let's continue the steps for better understanding.

Fifth element (8):

seen = {4, -1, 6, -4}.
The complement of 8 is -8.
Since -8 is not in the set, we don’t return 0.
Check if the absolute value of 8 is smaller than abs(-1) (which is 1). Since abs(8) = 8 is not smaller, we do not update res.
Add 8 to the set: seen = {4, -1, 6, -4, 8}.

Sixth element (3):
seen = {4, -1, 6, -4, 8}.
The complement of 3 is -3.
Since -3 is not in the set, we don’t return 0.
Check if the absolute value of 3 is smaller than abs(-1) (which is 1). Since abs(3) = 3 is not smaller, we do not update res.
Add 3 to the set: seen = {4, -1, 6, -4, 8, 3}.

Seventh element (-6):
seen = {4, -1, 6, -4, 8, 3}.
The complement of -6 is 6.
6 is in the set, so we return 0 because 6 and -6 sum up to 0.

Eighth element (5):
seen = {4, -1, 6, -4, 8, 3, -6}.
The complement of 5 is -5.
Since -5 is not in the set, we don’t return 0.
Check if the absolute value of 5 is smaller than abs(-1) (which is 1). Since abs(5) = 5 is not smaller, we do not update res.4
Add 5 to the set: seen = {4, -1, 6, -4, 8, 3, -6, 5}.

*/