#include<bits/stdc++.h>
using namespace std;

vector<int> numofPosneg(vector<int> &array1){
    int n = array1.size();

    int low = 0, high = n-1;
    int neg = 0 , pos = 0;

    while(low <= high){
        int midval = low +(high-low)/2;
        if(array1[midval] < 0){
           low=midval+1;
        }
        else{
            high=midval-1;
        }
    }
    neg = low;
    pos =  n-low;
    return {neg , pos};
}
int main(){
    vector<int> array1 = {-3,-2,0,1,2,3,4};
    cout<<"the array elements are :"<<endl;
    for(int c :array1){
        cout<< c << " ";
    }

    cout<<endl;
    vector<int> result = numofPosneg(array1);
    cout << "Negative count: " << result[0] << endl; cout<<" positive count:" << result[1] <<endl;
    return 0;
 
}

/*

Sure! Let's trace the execution of the code and break down what happens step by step:

Initialization of Variables:

The array array1 is: {-3, -2, -1, 0, 1, 2, 3, 4}.
n = 8, the length of the array.
low = 0 and high = 7 (the indices of the first and last element).
neg = 0 and pos = 0 are initialized but aren't used immediately in the main function.
Binary Search Loop: The binary search loop runs as long as low <= high.

First Iteration:

low = 0, high = 7.
midval = low + (high - low) / 2 = 0 + (7 - 0) / 2 = 3 (integer division).
array1[midval] = array1[3] = 0, which is non-negative.
Since the value at index 3 is non-negative, the algorithm updates high = midval - 1 = 3 - 1 = 2.

Second Iteration:
low = 0, high = 2.
midval = low + (high - low) / 2 = 0 + (2 - 0) / 2 = 1.
array1[midval] = array1[1] = -2, which is negative.
Since the value at index 1 is negative, the algorithm updates low = midval + 1 = 1 + 1 = 2.

Third Iteration:
low = 2, high = 2.
midval = low + (high - low) / 2 = 2 + (2 - 2) / 2 = 2.
array1[midval] = array1[2] = -1, which is negative.
Since the value at index 2 is negative, the algorithm updates low = midval + 1 = 2 + 1 = 3.
At this point, low = 3, and high = 2. The condition low <= high is no longer satisfied, so the loop terminates.

Counting Negative and Positive Numbers: After the binary search loop finishes:


neg = low = 3. This means there are 3 negative numbers in the array (since the negative numbers are -3, -2, -1).
pos = n - low = 8 - 3 = 5. This means there are 5 positive numbers in the array (since the positive numbers are 0, 1, 2, 3, 4).
Return Values: The function returns a vector {neg, pos}, which is {3, 5}.



*/