/* procedure-->

1.sort the given array;
2.take a pointer and initialise it to 0;
3.start iterating form the 1st element in the array;
   For each interval, we check if it overlaps with the last merged interval:

   If the current interval (arr[i]) starts before or at the same time as the last merged interval (arr[resIdx]) ends,
    it means the intervals overlap.
   In this case, we merge the two intervals by updating the end of the last merged interval to the maximum of 
   its current end and the end of the current interval (arr[i][1]).
   i.e 

   if (arr[resIdx][1] >= arr[i][0])
   arr[resIdx][1] = max(arr[resIdx][1], arr[i][1]);
4.else
Move to the next position by incrementing resIdx.
Assign the current interval (arr[i]) to arr[resIdx],
effectively "moving" the current interval to the next position where it should be stored in the array.
5.After the loop finishes, resIdx will point to the index of the last merged interval in the array. 
Since resIdx is a 0-based index, the new size of the array is resIdx + 1, which is returned.
 */

#include<bits/stdc++.h>
using namespace std;

int mergeIntervals(vector<vector<int>> &array1){
    int n = array1.size();

    sort(array1.begin(), array1.end());

    int ResIndex=0;

    for(int i=1;i<n;i++){
        if(array1[ResIndex][1] >= array1[i][0]){
        array1[ResIndex][1] = max(array1[ResIndex][1], array1[i][1]);
        }
        else{
            ResIndex++;
            array1[ResIndex] = array1[i];
        }
    }
    return{ResIndex+1};
}
int main()
{
    vector<vector<int>> array1 = {{7, 8}, {1, 5}, {2, 4}, {4, 6}};
    int res = mergeIntervals(array1);
    cout << "the merged intervlas are :" << endl;

    for(int i=0;i<res;i++){
        cout<< array1[i][0] <<" " << array1[i][1]<<" " <<endl;
    }
    
    return 0;
}

//iteration
/* 

Sort the Intervals: After sorting the intervals by their start values, arr becomes:
arr = {{1, 5}, {2, 4}, {4, 6}, {7, 8}};

First iteration (i = 1):
resIdx = 0, arr[resIdx] = {1, 5}, arr[i] = {2, 4}
The intervals {1, 5} and {2, 4} overlap (since 5 >= 2), so we merge them.
The end of the first interval becomes max(5, 4) = 5. No change.
arr remains {{1, 5}, {2, 4}, {4, 6}, {7, 8}}.

Second iteration (i = 2):
resIdx = 0, arr[resIdx] = {1, 5}, arr[i] = {4, 6}
The intervals {1, 5} and {4, 6} overlap (since 5 >= 4), so we merge them.
The end of the first interval becomes max(5, 6) = 6. Now, arr = {{1, 6}, {2, 4}, {4, 6}, {7, 8}}.

Third iteration (i = 3):
resIdx = 0, arr[resIdx] = {1, 6}, arr[i] = {7, 8}
The intervals {1, 6} and {7, 8} do not overlap (since 6 < 7), so we move to the next interval.
Increment resIdx to 1 and assign arr[resIdx] = {7, 8}.
arr becomes {{1, 6}, {7, 8}, {4, 6}, {7, 8}}.

Return Size:
Thenew size of arr after merging the intervals is resIdx + 1 = 2.
The function returns 2, and the merged intervals are {{1, 6}, {7, 8}}.
Output: The output is:

1 6
7 8 */