// procedure
/* 
1.we sort the given array 
2. we make a res as __INT_MAX__ which takes maximum posiible value 
3. we traverse throughout the array 
4. we take one varibale and intialise that to current element in the array (say X)
5. we take two pointer low  = i+1  and high = n-1;
6.we check condition thath low <= high and find mid val;
7.the we initlaize another var that is current varibale where we add that mid element and X var (i.e 4th step variable)
8.//imp
9. if the sum of the pair is 0 then we return 0
10. otherwise update the current varibale 
11. if current is less move to right side of the array if not move to left  */

#include<bits/stdc++.h>
using namespace std;


int getClosest(vector<int> &array1){
    int n =array1.size();

    sort(array1.begin(), array1.end()); // sort {-6, -3, 10, 12, 89, 90}


    int res = INT_MAX;

    for(int i =0;i<n;i++){

        int Newvar = array1[i];

        int low = i+1 , high = n-1;

        while( low <= high){

            int mid = low + (high - low)/2;

            int currentVar = array1[mid] + Newvar;


            if(currentVar == 0)
            return 0;

            if(abs(currentVar) < abs(res ))
            res = currentVar;


            if(currentVar < 0){
                low = mid+1;
            }
            else{
                high = mid -1;
            }

        }
    }
    return res;
}
int main(){
    vector<int> array1 = {10, -3, -6, 89, 90, 12};
    cout<<"the array elements are :"<<endl;
    for(int c : array1){
        cout<<c<<" ";
    }

    cout<<endl;
    cout<<"the closest sum to 0 in  the given array is :" <<  (getClosest(array1)) <<endl;
    return 0;
}

/*
Iteration 1: i = 0 (Element: -6)
Current element x = -6.
We need to find the complement of -6, which is 6.
Binary search for the complement (6):
We search the subarray { -3, 10, 12, 89, 90 } (excluding -6 itself).
Set left = 1 (next index) and right = 5 (last index).
Binary Search:
left = 1, right = 5:

mid = (1 + 5) / 2 = 3 → arr[3] = 12
curr = arr[3] + (-6) = 12 + (-6) = 6
abs(6) = 6, which is closer to zero than INT_MAX. So, update res = 6.
Since curr = 6 > 0, move to the left. Set right = mid - 1 = 2.
left = 1, right = 2:

mid = (1 + 2) / 2 = 1 → arr[1] = -3
curr = arr[1] + (-6) = -3 + (-6) = -9
abs(-9) = 9, which is farther from zero than res = 6.
Since curr = -9 < 0, move to the right. Set left = mid + 1 = 2.
left = 2, right = 2:

mid = (2 + 2) / 2 = 2 → arr[2] = 10
curr = arr[2] + (-6) = 10 + (-6) = 4
abs(4) = 4, which is closer to zero than res = 6. So, update res = 4.
Since curr = 4 > 0, move to the left. Set right = mid - 1 = 1.

We stop here for i = 0 because we have exhausted the possible pairs. i.e i > j

Iteration 2: i = 1 (Element: -3)--------------------------------------------------------------
Current element x = -3.
We need to find the complement of -3, which is 3.
Binary search for the complement (3):
We search the subarray {10, 12, 89, 90} (excluding -3 itself).
Set left = 2 (next index) and right = 5 (last index).
Binary Search:
left = 2, right = 5:

mid = (2 + 5) / 2 = 3 → arr[3] = 12
curr = arr[3] + (-3) = 12 + (-3) = 9
abs(9) = 9, which is farther from zero than res = 4.
Since curr = 9 > 0, move to the left. Set right = mid - 1 = 2.
left = 2, right = 2:

mid = (2 + 2) / 2 = 2 → arr[2] = 10
curr = arr[2] + (-3) = 10 + (-3) = 7
abs(7) = 7, which is farther from zero than res = 4.
Since curr = 7 > 0, move to the left. Set right = mid - 1 = 1.
We stop here for i = 1 because we have exhausted the possible pairs.

Iteration 3: i = 2 (Element: 10)---------------------------------------------------------------
Current element x = 10.
We need to find the complement of 10, which is -10.
Binary search for the complement (-10):
We search the subarray {12, 89, 90} (excluding 10 itself).
Set left = 3 (next index) and right = 5 (last index).
Binary Search:
left = 3, right = 5:

mid = (3 + 5) / 2 = 4 → arr[4] = 89
curr = arr[4] + 10 = 89 + 10 = 99
abs(99) = 99, which is farther from zero than res = 4.
Since curr = 99 > 0, move to the left. Set right = mid - 1 = 3.
left = 3, right = 3:

mid = (3 + 3) / 2 = 3 → arr[3] = 12
curr = arr[3] + 10 = 12 + 10 = 22
abs(22) = 22, which is farther from zero than res = 4.
Since curr = 22 > 0, move to the left. Set right = mid - 1 = 2.
We stop here for i = 2 because we have exhausted the possible pairs.

Iteration 4: i = 3 (Element: 12)------------------------------------------------------------
Current element x = 12.
We need to find the complement of 12, which is -12.
Binary search for the complement (-12):
We search the subarray {89, 90} (excluding 12 itself).
Set left = 4 (next index) and right = 5 (last index).
Binary Search:
left = 4, right = 5:

mid = (4 + 5) / 2 = 4 → arr[4] = 89
curr = arr[4] + 12 = 89 + 12 = 101
abs(101) = 101, which is farther from zero than res = 4.
Since curr = 101 > 0, move to the left. Set right = mid - 1 = 3.
We stop here for i = 3 because we have exhausted the possible pairs.

Iteration 5: i = 4 (Element: 89)-------------------------------------------------------------
Current element x = 89.
We need to find the complement of 89, which is -89.
Binary search for the complement (-89):
We search the subarray {90} (excluding 89 itself).
Set left = 5 (next index) and right = 5 (last index).
Binary Search:
left = 5, right = 5:

mid = (5 + 5) / 2 = 5 → arr[5] = 90
curr = arr[5] + 89 = 90 + 89 = 179
abs(179) = 179, which is farther from zero than res = 4.
Since curr = 179 > 0, move to the left. Set right = mid - 1 = 4.
We stop here for i = 4 because we have exhausted the possible pairs.

Iteration 6: i = 5 (Element: 90)-------------------------------------------------------------------
We don't need to check further because left = 6, which is out of bounds.
Final Result:
After completing all iterations, the closest sum to zero is 4.

Conclusion:
The binary search method finds that the closest sum to zero from the pairs in the array {10, -3, -6, 89, 90, 12} is 4, which occurs from the pair -6 + 10.

*/