#include<iostream>
#include<vector>
using namespace std;

void segregate(vector<int> &array1){
    int low=0, high =array1.size()-1;

    while(low < high){

        while(array1[low] == 0 && low < high){
            low++;
        }
        while(array1[high] == 1 && low < high){
            high--;
        }

        if(low < high){
            swap(array1[low], array1[high]); 
            low++;
            high--;
         
        }
    }
}
int main(){
    vector<int> array1 ={0,1,0,1,0,1,0};
    cout<<"the given array elements :"<<endl;
    for(int j :array1){
        cout<<j<<" ";

    }
    cout<<endl;
    segregate(array1);
    cout<<"After segregating :"<<endl;
    for(int k: array1){
        cout<<k<<" ";
    }
    return 0;
}
/*
tracing

The array is {0, 1, 0, 1, 0, 1, 0},
 and the lo and hi pointers are initialized as follows:

lo = 0
hi = arr.size() - 1 = 6
First Iteration of while (lo < hi):
We enter the outer while loop since lo = 0 and hi = 6, so lo < hi.

Step 1: Increment lo while arr[lo] == 0
arr[lo] == 0 because arr[0] == 0. So we increment lo:
lo++ → lo = 1
Now, arr[1] == 1, so the condition arr[lo] == 0 is no longer true. We stop this loop.

Step 2: Decrement hi while arr[hi] == 1
arr[hi] == 0 because arr[6] == 0, so we don't decrement hi.
Step 3: Swap and update lo and hi
Since lo < hi, i.e., 1 < 6, we swap the elements at arr[lo] and arr[hi].
swap(arr[lo], arr[hi]) → arr[1] and arr[6] are swapped.
After swapping, arr = {0, 0, 0, 1, 0, 1, 1}.
Now, we increment lo and decrement hi:

lo++ → lo = 2
hi-- → hi = 5
End of First Iteration:
At the end of the first iteration:

lo = 2
hi = 5
Second Iteration of while (lo < hi):
We enter the outer while loop again since lo = 2 and hi = 5, so lo < hi.

Step 1: Increment lo while arr[lo] == 0
arr[lo] == 0 because arr[2] == 0. So we increment lo:
lo++ → lo = 3
Now, arr[3] == 1, so the condition arr[lo] == 0 is no longer true. We stop this loop.

Step 2: Decrement hi while arr[hi] == 1
arr[hi] == 1 because arr[5] == 1. So we decrement hi:
hi-- → hi = 4
Now, arr[4] == 0, so the condition arr[hi] == 1 is no longer true. We stop this loop.

Step 3: Swap and update lo and hi
Since lo < hi, i.e., 3 < 4, we swap the elements at arr[lo] and arr[hi].
swap(arr[lo], arr[hi]) → arr[3] and arr[4] are swapped.
After swapping, arr = {0, 0, 0, 0, 1, 1, 1}.
Now, we increment lo and decrement hi:

lo++ → lo = 4
hi-- → hi = 3
End of Second Iteration:
At the end of the second iteration:

lo = 4
hi = 3
Final Array:
Since lo is no longer less than hi, we exit the loop.

The final array is {0, 0, 0, 0, 1, 1, 1}.


*/
