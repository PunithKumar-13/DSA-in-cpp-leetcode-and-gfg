/*

Function Explanation:
minAbsSumPair
This function works by considering every possible pair of elements from the array, 
calculating their sum, and keeping track of the pair that produces the minimum absolute sum.

Initial Setup:

The initial value of res is set to the sum of the first two elements in the array (arr[0] + arr[1]).
Nested Loop for Pairs:

The function uses two nested for loops to iterate through all unique pairs in the array. The outer loop picks an element at index i, 
and the inner loop picks a second element at index j where j > i.

Check for Minimum Absolute Sum:
For each pair (arr[i], arr[j]), it calculates the sum, 
and then checks if the absolute value of this sum is smaller than the absolute value of the current result res.
 If it is, the result res is updated.

Return:

Once all pairs are processed, the function returns res, which will contain the smallest absolute sum of any pair
*/


#include<bits/stdc++.h>
using namespace std;

int getClosest(vector<int> &array1){
    int n = array1.size();

    int result = array1[0] + array1[1];
    
    for(int i=0;i<n;i++){
        for(int j = i+1 ;j<n ;j++){
            int sum = array1[i] + array1[j];
            if(abs(sum) < abs(result)){
                result = sum;
            }
        }
    }
    return result;
    
}
int main(){
    vector<int> array1 = {10, -3, -6};
    cout<<"the array elements are :"<<endl;
    for(int c : array1){
        cout<<c<<" ";
    }

    cout<<endl;
    cout<<"the closest sum to 0 in  the given array is :" <<  (getClosest(array1)) <<endl;
    return 0;
}

/*

i = 0 (First element = 10):
j = 1 (Second element = -3):

sum = 10 + (-3) = 7, so abs(7) = 7 (no change in res since it's equal to the initial value).
j = 2 (Second element = -6):

sum = 10 + (-6) = 4, so abs(4) = 4 (update res to 4).
j = 3 (Second element = 89):

sum = 10 + 89 = 99, so abs(99) = 99 (no change in res).
j = 4 (Second element = 90):

sum = 10 + 90 = 100, so abs(100) = 100 (no change in res).
j = 5 (Second element = 12):

sum = 10 + 12 = 22, so abs(22) = 22 (no change in res).
After the first iteration, the smallest absolute sum is 4.

2nd iteration--->

i = 1 (First element = -3):
j = 2 (Second element = -6):

sum = -3 + (-6) = -9, so abs(-9) = 9 (no change in res).
j = 3 (Second element = 89):

sum = -3 + 89 = 86, so abs(86) = 86 (no change in res).
j = 4 (Second element = 90):

sum = -3 + 90 = 87, so abs(87) = 87 (no change in res).
j = 5 (Second element = 12):

sum = -3 + 12 = 9, so abs(9) = 9 (no change in res).
After the second iteration, the smallest absolute sum is still 4.

third------

i = 2 (First element = -6):
j = 3 (Second element = 89):

sum = -6 + 89 = 83, so abs(83) = 83 (no change in res).
j = 4 (Second element = 90):

sum = -6 + 90 = 84, so abs(84) = 84 (no change in res).
j = 5 (Second element = 12):

sum = -6 + 12 = 6, so abs(6) = 6 (no change in res since 6 is larger than 4).
After the third iteration, the smallest absolute sum is still 4.

 fourth -------

i = 3 (First element = 89):
j = 4 (Second element = 90):

sum = 89 + 90 = 179, so abs(179) = 179 (no change in res).
j = 5 (Second element = 12):

sum = 89 + 12 = 101, so abs(101) = 101 (no change in res).
After the fourth iteration, the smallest absolute sum is still 4.

fifth --------------------
i = 4 (First element = 90):
j = 5 (Second element = 12):
sum = 90 + 12 = 102, so abs(102) = 102 (no change in res).
After the fifth iteration, the smallest absolute sum is still 4.



*/