//procedure-->
/*
1.sort the given array 
 2. iterate over the array using for selecting the frst elemnt;
3.initialse 2 pointers left = i +1  and right = n-1;
4.claculate the neededsum by;
  neededsum = target - array1[i];
  
  run while where left< right{

    add left and right and check if its equal to the neededsum if true return true 
    if the needed sum is < target increase left by 1;
    otherwise decrease right by 1 (if sum is greater than target)
  }
5.return false if no element found; */

#include<bits/stdc++.h>
using namespace std;


int threeSum(vector<int> array1, int target){
    int n = array1.size();
    sort(array1.begin(), array1.end());

    for(int i=0;i<n-2;i++){
        int left = i+1 , right = n-1;

        int Sum = target - array1[i];

        while(left < right){
            if(array1[left] + array1[right] == Sum){
                return true;
            }
            if(array1[left] + array1[right] < Sum)
                left++;
            else if(array1[left] + array1[right] > Sum)
                right--;
      
        }
    }
    return false;
}
int main(){
    vector<int> array1 = {1, 4, 45, 6, 10, 8};
    int target = 59;

    cout<<"the array elements are :"<<endl;
    for(int c:array1){
        cout<<c<<" ";
    }
    cout<<endl;
    cout<<"is the target present in the array ?? "<<(threeSum(array1, target) ? "YES " : " NO")<<endl;

    return 0;
}

/* iteration


Given:

array1 = {1, 4, 45, 6, 10, 8}

target = 15

Step-by-Step Tracing:
Initial Step:
Sort the Array:

array1 is sorted:
array1 = {1, 4, 6, 8, 10, 45}

Outer Loop (i = 0, array1[0] = 1):

We fix array1[0] = 1 and calculate the remaining sum:
Sum = target - array1[0] = 15 - 1 = 14

We now need to find two elements that sum to 14 from the subarray {4, 6, 8, 10, 45}.

Set left = 1 (pointing to array1[1] = 4), and right = 5 (pointing to array1[5] = 45).

Inner While Loop:

First Iteration (left = 1, right = 5):

Calculate array1[left] + array1[right] = 4 + 45 = 49.

Since 49 > 14, we move the right pointer leftward:
right = 4 (now pointing to array1[4] = 10).

Second Iteration (left = 1, right = 4):

Calculate array1[left] + array1[right] = 4 + 10 = 14.

Since 14 == 14, we have found the triplet {1, 4, 10}.

The function returns true immediately after finding the valid triplet.

Final Result:
The triplet {1, 4, 10} sums to 15, and the function returns true. This is the end of the trace.

There is no need for further iterations because the valid triplet was found early. 
The program exits after the first valid triplet is identified.
 */