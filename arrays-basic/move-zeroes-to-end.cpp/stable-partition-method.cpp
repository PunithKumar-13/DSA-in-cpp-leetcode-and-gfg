 // The code uses stable_partition from the C++ Standard Library to move all zeros to the end of the array 
// while maintaining the relative order of the non-zero elements.
/* 

stable_partition:

This is a built-in algorithm from the <algorithm> header in C++.
It divides the array into two groups:
One group where the predicate is true (in this case, when the element is not zero).
The other group where the predicate is false (in this case, when the element is zero).
The difference between partition and stable_partition is that stable_partition preserves 
the relative order of elements within each group. So, non-zero elements stay in the same relative order as in the original array.

Predicate:

The lambda function [](int n) { return n != 0; } is used as the condition.
If n != 0, it returns true, meaning the element is not zero.
If n == 0, it returns false, meaning the element is zero.

Process:

The stable partition places all non-zero elements at the front of the array.
All zeros are moved to the back, but the relative order of the non-zero elements is maintained. */

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void moveZerotoend(vector<int> &array1){
    stable_partition(array1.begin(), array1.end() , [](int n){ return n != 0; });

    /*
    It checks whether the element is not zero (n != 0).
    If the element is non-zero, it returns true (the element is placed at the front).
    If the element is zero, it returns false (the element is placed at the back).
    */

}

int main(){
    vector<int> array1 ={ 10, 0 , 0 , 0, 20, 10, 30};

    cout<<"the array elements are :"<<endl;
    for(int i =0;i<array1.size();i++){
        cout<<array1[i]<<" ";
    }
    moveZerotoend(array1);
    cout<<endl;
    cout<<"after function call:"<<endl;
    for(int num : array1){
        cout<<num<<" ";
    }
    return 0;
}

/*

stable_partition is a C++ algorithm from the <algorithm> header that rearranges the elements of a container 
into two groups based on a predicate function. It does this in place, meaning it doesn't use extra space for another container. 
What makes stable_partition unique is that it preserves the relative order of the elements in each group.

Predicate Function: The predicate is a function (or lambda) that returns a boolean. In this case, we use a 
lambda to check if an element is non-zero.

Effect: stable_partition moves elements for 
which the predicate returns true to the front of the container and those for which it returns false to the back. 
The key here is that the relative order of the elements is maintained within each group.


Initially, the array is {10, 0, 0, 0, 20, 10, 30}.

The lambda [](int n) { return n != 0; } checks each element:

10: Predicate true (non-zero), so it's kept at the front.
0: Predicate false (zero), so it is moved towards the back.
Another 0: Predicate false, moves to the back.
Another 0: Predicate false, moves to the back.
20: Predicate true (non-zero), placed at the front.
10: Predicate true (non-zero), placed at the front.
30: Predicate true (non-zero), placed at the front.
So, the final result after partitioning is:

Non-zero elements: {10, 20, 10, 30} (they remain in the same order as in the original array).
Zero elements: {0, 0, 0} (they are moved to the back).

Preserves Order: The relative order of both non-zero and zero elements is maintained.
For example, 10 comes before 20 and 20 comes before 10 even after partitioning because the original order is preserved.

In-place Partitioning: The array is partitioned in-place, meaning no extra memory is used for storing a separate result 
(except for temporary variables).
*/