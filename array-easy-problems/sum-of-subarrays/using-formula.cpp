/*
Each element in the array appears in multiple subarrays, and we can calculate how many times each element contributes to the sum.

The number of times each element contributes depends on two factors:

---> How many subarrays start with the element?
---> How many subarrays include the element but don’t start with it?

Let’s take an array arr[] = [1, 2, 3] with n = 3.

We are trying to find the sum of all subarrays. Let's first list the subarrays:

Subarrays starting with arr[0]: [1], [1, 2], [1, 2, 3]
Subarrays starting with arr[1]: [2], [2, 3]
Subarrays starting with arr[2]: [3]

We can observe the following:

The first element arr[0] appears in 3 subarrays: [1], [1, 2], and [1, 2, 3].
The second element arr[1] appears in 4 subarrays: [1, 2], [1, 2, 3], [2], and [2, 3].
The third element arr[2] appears in 3 subarrays: [1, 2, 3], [2, 3], and [3].

The total number of subarrays that include arr[i] is the sum of the two contributions above:

-----> (n - i) subarrays that start with arr[i].

-----> (i) * (n - i) subarrays that include arr[i] but do not start with it.


Contribution of arr[0]:
Subarrays starting with arr[0]: 3 subarrays: [1], [1, 2], [1, 2, 3].
Subarrays where arr[0] is included but not the first: (n - 0) * 0 = 0 subarrays.
Total contribution of arr[0] = arr[0] * (n - 0) * (0 + 1) = 1 * 3 * 1 = 3.  

similar for next 2 elements 
*/


/* 
#include<iostream>
#include<vector>
using namespace std;

int getSum(vector<int> &array1){
    int n = array1.size();
    int result =0;
    for(int i =0;i<n;i++){
        result += (array1[i] * (i+1) * (n-i));
    }
    return result;
}
int main(){
    vector<int> array1 ={10,20,30};
    cout<<"the given elements are:"<<endl;
    for(int c:array1){
        cout<<c<<" ";
    }

    cout<<"the sum of all subarray is : "<<(getSum(array1))<<endl;
    return 0;
}
 */

#include <iostream>
#include <vector>
using namespace std;

long long sumOfAllSubarrays(const vector<int> &arr) {
    int n = arr.size();
    long long totalSum = 0;

    for (int i = 0; i < n; i++) {
        // (i + 1) * (n - i) = number of subarrays including arr[i]
        long long contribution = (long long)arr[i] * (i + 1) * (n - i);
        totalSum += contribution;
    }
    return totalSum;
}

int main() {
    vector<int> arr = {1, 2, 3, 4};
    cout << "Sum of all subarrays: " << sumOfAllSubarrays(arr) << endl;
    return 0;
}
