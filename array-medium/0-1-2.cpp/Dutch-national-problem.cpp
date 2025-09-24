#include<iostream>
#include<vector>
using namespace std;

void sortedarray(vector<int> &array1){
    int n = array1.size();

    int low =0, mid=0,high=n-1;

    while(mid <=high){
        if(array1[mid] == 0){
            swap(array1[mid], array1[low]);
            low++;
            mid++;
        }
        else if(array1[mid] == 1){
            mid++;
        }
        else{
            swap(array1[mid], array1[high]);
            high--;
        }
    }
}
int main(){
    vector<int> array1 = {1,1,1,0,2,0,1,0}; 
    for(auto x:array1){
        cout<<x<<" ";
    }

    cout<<endl;
    cout<<"sorted array "<<endl;
    sortedarray(array1);
    for(int c :array1){
        cout<<c<<" ";
    }
    return 0;
}

/*

Display Initial Array: The program first prints the initial array:

Run
Copy code
1 1 1 0 2 0 1 0 
Sorting the Array: The sortedarray function is called with the array. 
The function uses three pointers: low, mid, and high to sort the array in a single pass.

Initialization:
n = 8 (size of the array)
low = 0, mid = 0, high = 7 (last index)
While Loop Execution: The loop continues until mid is less than or equal to high. The following steps occur during each iteration:

Iteration 1:
mid = 0, array1[mid] = 1
Since it's 1, increment mid to 1.
Array remains: {1, 1, 1, 0, 2, 0, 1, 0}

Iteration 2:
mid = 1, array1[mid] = 1
Increment mid to 2.
Array remains: {1, 1, 1, 0, 2, 0, 1, 0}

Iteration 3:
mid = 2, array1[mid] = 1
Increment mid to 3.
Array remains: {1, 1, 1, 0, 2, 0, 1, 0}

Iteration 4:
mid = 3, array1[mid] = 0
Since it's 0, swap array1[low] with array1[mid] (swap array1[0] with array1[3]).
Increment low to 1 and mid to 4.
Array becomes: {0, 1, 1, 1, 2, 0, 1, 0}

Iteration 5:
mid = 4, array1[mid] = 2
Since it's 2, swap array1[mid] with array1[high] (swap array1[4] with array1[7]).
Decrement high to 6.
Array becomes: {0, 1, 1, 1, 0, 0, 1, 2}

Iteration 6:
mid = 4, array1[mid] = 0
Since it's 0, swap array1[low] with array1[mid] (swap array1[1] with array1[4]).
Increment low to 2 and mid to 5.
Array becomes: {0, 0, 1, 1, 1, 0, 1, 2}

Iteration 7;
mid = 5, array1[mid] = 0
Since it's 0, swap array1[low] with array1[mid] (swap array1[2] with array1[5]).
Increment low to 3 and mid to 6.
Array becomes: {0, 0, 0, 1, 1, 1, 1, 2}

Iteration 8:
mid = 6, array1[mid] = 1
Since it's 1, increment mid to 7.
Array remains: {0, 0, 0, 1, 1, 1, 1, 2}

iteration 8:
mid = 7, array1[mid] = 2
Since it's 2, we swap array1[mid] with array1[high] (swap array1[7] with array1[7]).
Decrement high to 6.
Array remains: {0, 0, 0, 1, 1, 1, 1, 2}

*/