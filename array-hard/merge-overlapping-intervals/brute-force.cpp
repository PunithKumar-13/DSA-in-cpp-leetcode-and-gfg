/* problem-->>Given an array of time intervals where arr[i] = [starti, endi], the task is to merge all the overlapping
 intervals into one and output the result which should have only mutually exclusive intervals. */

/* procedure__
1.sort the given array;
2.initilise the result vector;
3.start iterating from the 1st element of the array;
  the starting point is the 1st array element
  the ending point is the 2nd array element
4.skip the merged intevals and continue 
  if the resukt is empty and the results last added element >= to the end then its already merged so continue
5.take another for and check for the merging intervals
  start with the 2nd array element
  check if the 2nd array element 1st val <= end (this means it comes under the current interval)
  update the end value if the current inteval end is larger than the previous _one;
6.push to result;
7.return the result; */

#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> mergeIntervals(vector<vector<int>> &array1)
{
    int n = array1.size();
    sort(array1.begin(), array1.end());

    vector<vector<int>> result;

    for (int i = 0; i < n; i++)
    {
        int start = array1[i][0];
        int end = array1[i][1];

        if (!result.empty() && result.back()[1] >= end)
        {
            continue;
        }


        for(int j=i+1 ; j < n;j++){
            if(array1[j][0] <=end)
                end= max(end, array1[j][1]);
            
        }
        result.push_back({start, end});
    }
    return result;
}
int main()
{
    vector<vector<int>> array1 = {{7, 8}, {1, 5}, {2, 4}, {4, 6}};
    vector<vector<int>> res = mergeIntervals(array1);
    cout << "the merged intervlas are :" << endl;

    for (auto c : res)
    {
        cout << c[0] << " " << c[1] << " " << endl;
    }
    return 0;
}

/* iteration-->

Sorting: After sorting the intervals based on their starting times, we get:

arr = {{1, 5}, {2, 4}, {4, 6}, {7, 8}};
First iteration (i = 0):

start = 1, end = 5
Since res is empty, no intervals to skip.
We check overlapping intervals:

j = 1, arr[1] = {2, 4}, overlaps with {1, 5}. Update end = max(5, 4) = 5.

j = 2, arr[2] = {4, 6}, overlaps with {1, 5}. Update end = max(5, 6) = 6.

j = 3, arr[3] = {7, 8}, no overlap.
Add {1, 6} to res.
Now, res = {{1, 6}}.

Second iteration (i = 1):
start = 2, end = 4
The current interval {2, 4} is already merged in the previous iteration.
It gets skipped because the condition res.back()[1] >= end (i.e., 6 >= 4) is true.

Third iteration (i = 2):
start = 4, end = 6
The current interval {4, 6} is already merged in the previous iteration.
Itgets skipped for the same reason as the second iteration.

Fourth iteration (i = 3):
start = 7, end = 8
No previous interval to merge with, so just add {7, 8} to res.
Now, res = {{1, 6}, {7, 8}}.

Output: The result is:
1 6
7 8 */