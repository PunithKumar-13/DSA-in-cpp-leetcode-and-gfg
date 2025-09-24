/* procedure-->

1.sort the given array
2.initialise result vector and add the 1st array element since its already sorted we start from here 
3.we take the reference of that added array element as last 
4.we start iterting over the array from the 1st element of the array 
  we check if the current's frst value is <= last's 2nd value 
  if true we update last's second value '
  i.e
  cuu[0] <= last[1];
  last[1] = max(last[1], curr[1]);
5.if not push the interval;
6.return result;
 */
#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> mergeIntervals(vector<vector<int>> &array1)
{
    int n = array1.size();
    sort(array1.begin(), array1.end());

    vector<vector<int>> result;
    result.push_back(array1[0]);

    for(int i=1;i<n;i++){
        vector<int> &last = result.back();
        vector<int> &current = array1[i];

        if(current[0] <= last[1]){
            last[1]= max(last[1], current[1]);
        }
        else{
            result.push_back(current);
        } 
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


//iteration-->

For i = 1 (current interval {2, 4}):
The last interval in result is {1, 5}, and the current interval is {2, 4}.
Since the start of {2, 4} (which is 2) is less than or equal to the end of {1, 5} (which is 5), the two intervals overlap.
We merge them by updating the end of the last interval in result to max(5, 4) = 5.

result remains:
result = {{1, 5}}

For i = 2 (current interval {4, 6}):
The last interval in result is {1, 5}, and the current interval is {4, 6}.
Since the start of {4, 6} (which is 4) is less than or equal to the end of {1, 5} (which is 5), the two intervals overlap.
We merge them by updating the end of the last interval in result to max(5, 6) = 6.

result becomes:
result = {{1, 6}}

For i = 3 (current interval {7, 8}):
The last interval in result is {1, 6}, and the current interval is {7, 8}.
Since the start of {7, 8} (which is 7) is greater than the end of {1, 6} (which is 6), the intervals do not overlap.
We simply add the current interval {7, 8} to result.

result becomes:
result = {{1, 6}, {7, 8}}

The merged intervals are:
1 6
7 8
