#include<iostream>
#include<vector>
#include<algorithm> // For std::stable_partition

using namespace std;

void sortArray(vector<int>& array1) {
    // Partition the array such that all even elements are in the front
    // and all odd elements are in the back, preserving relative order
    stable_partition(array1.begin(), array1.end(), [](int x) {
        return x % 2 == 0;  // Partition based on even or odd numbers
    });
}

int main() {
    vector<int> array1 = {-5, -2, 0, 4, 7, 9};
    cout << "The array elements are: " << endl;
    for (int c : array1) {
        cout << c << " ";
    }
    cout << endl;

    cout << "The sorted array is: " << endl;
    sortArray(array1);

    for (int i = 0; i < array1.size(); i++) {
        cout << array1[i] << " ";
    }

    return 0;
}
/*


The partition() algorithm partitions a container based on a predicate we provide, 
without preserving the relative order of elements. stable_partition() also partitions elements but preserves their relative order.


Initial Input: The array is: {-5, -2, 0, 4, 7, 9}.

Calling stable_partition: The stable_partition
 is called with the array and a lambda function that 
 returns true for even numbers (x % 2 == 0) and false for odd numbers.

Explanation:

The lambda function is applied to each element in the array.

For each element, stable_partition checks if it is even 

i.e., x % 2 == 0). If it is, the element is moved to the front of the array, 
otherwise it is moved to the back.
The relative order of elements that are even and odd is preserved.

Detailed Walkthrough of the Partitioning Process:

Step 1: First, stable_partition checks each element in the array from left to right.

-5: Odd, so it's placed in the odd section.
-2: Even, so it's placed in the even section.
0: Even, so it's placed in the even section.
4: Even, so it's placed in the even section.
7: Odd, so it's placed in the odd section.
9: Odd, so it's placed in the odd section.

Step 2: After stable_partition, the array is rearranged,
 with the even numbers first (in the order they appeared),
  followed by the odd numbers (also in the order they appeared):

The even numbers are: {-2, 0, 4}
The odd numbers are: {-5, 7, 9}
Step 3: The final rearranged array becomes: {-2, 0, 4, -5, 7, 9}.

*/
