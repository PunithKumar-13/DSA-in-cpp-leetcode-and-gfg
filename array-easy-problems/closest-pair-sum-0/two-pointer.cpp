/* //procedure -->

1. sort the given array 
2. intialize 2 pointers i and j where i is in 1st position and j is in last position
3. intialise a var Sum with frst + last elemnt
4. store the absoulte (abs()) of sum in another variable say X 
5.while(i<j){}
6.if we get 0 then return it 
7. otherwise if we get better result update sum and the X;
8. if there are multiple pairs with same minimum abs value, return the pair with larger value
9.if current sum is > 0 serach for smaller element by decrementing j 
10.otherwise increment i
11.return sum; */



#include<bits/stdc++.h>
using namespace std;

int pairClosest(vector<int> &array1){
    sort(array1.begin(), array1.end());

    int i =0, j = array1.size()-1;

    int Sum = array1[i] + array1[j];

    int X = abs(Sum);

    while(i < j){

        if(array1[i] + array1[j] == 0)
        return 0;

        if(abs(array1[i] + array1[j] < abs(X))){
            X = abs(array1[i] + array1[j]);
            Sum = array1[i] + array1[j];
        }
        else if(abs(array1[i] + array1[j]) == abs(X)){

           Sum = max(Sum , array1[i]+ array1[j]);
        }

        if(array1[i] + array1[j] > 0){
            j--;
        }
        else{
            i++;
        }

    }
    return Sum;
}
int main(){
    vector<int> array1 = {9,-10, -5, -3, 1, 2};
   

    cout<<"the current elements in the array :"<<endl;
    for(int c : array1){
        cout<< c <<" ";
    }

    cout<<endl;
    cout<<"the closest pair found in the array which is near to 0 is :"<<pairClosest(array1)<<endl;
    return 0;
}


/*

Initialization:
{-10,-5,-3,1,2,9};

i = 0, j = 5
Initial sum: arr[i] + arr[j] = -10 + 9 = -1
Initial diff: abs(-1) = 1 (This will be our initial closest sum.)

Iteration 1:
i = 0, j = 5
Current sum: arr[i] + arr[j] = -10 + 9 = -1
abs(current sum) = abs(-1) = 1

Checking conditions:

Condition 1: abs(current sum) < abs(diff)

abs(-1) < abs(1) → false (because both are equal)
So, we do not update the result at this point.

Condition 2: abs(current sum) == abs(diff)

abs(-1) == abs(1) → true (because both are equal)
Since the absolute values are equal, we use max(sum, current sum) to choose the larger sum:

sum = max(-1, -1) → sum = -1 (No change, as both sums are equal.)
Pointer Adjustment:

Since the current sum -1 is less than 0, we increase i to get a larger sum:
i = 1

-------------------------------------------------------------------------------------------------------------
Iteration 2:

i = 1, j = 5
Current sum: arr[i] + arr[j] = -5 + 9 = 4
abs(current sum) = abs(4) = 4

Checking conditions:

Condition 1: abs(current sum) < abs(diff)

abs(4) < abs(1) → false (because 4 is greater than 1)
So, we do not update the result at this point.

Condition 2: abs(current sum) == abs(diff)

This condition is not checked because the first condition was false.
Pointer Adjustment:

Since the current sum 4 is greater than 0, we decrease j to get a smaller sum:
j = 4

-------------------------------------------------------------------------------------------------------------

Iteration 3:
i = 1, j = 4
Current sum: arr[i] + arr[j] = -5 + 2 = -3
abs(current sum) = abs(-3) = 3
Checking conditions:

Condition 1: abs(current sum) < abs(diff)

abs(-3) < abs(1) → false (because 3 is greater than 1)
So, we do not update the result at this point.

Condition 2: abs(current sum) == abs(diff)

This condition is not checked because the first condition was false.
Pointer Adjustment:

Since the current sum -3 is less than 0, we increase i to get a larger sum:
i = 2

-------------------------------------------------------------------------------------------------------------

Iteration 4:
i = 2, j = 4
Current sum: arr[i] + arr[j] = -3 + 2 = -1
abs(current sum) = abs(-1) = 1
Checking conditions:

Condition 1: abs(current sum) < abs(diff)

abs(-1) < abs(1) → false (because both are equal)
So, we do not update the result at this point.

Condition 2: abs(current sum) == abs(diff)

abs(-1) == abs(1) → true (because both are equal)
Since the absolute values are equal, we use max(sum, current sum) to choose the larger sum:

sum = max(-1, -1) → sum = -1 (No change, as both sums are equal.)

Pointer Adjustment:

Since the current sum -1 is less than 0, we increase i to get a larger sum:
i = 3

-------------------------------------------------------------------------------------------------------------
Iteration 5:
i = 3, j = 4
Current sum: arr[i] + arr[j] = 1 + 2 = 3
abs(current sum) = abs(3) = 3
Checking conditions:

Condition 1: abs(current sum) < abs(diff)

abs(3) < abs(1) → false (because 3 is greater than 1)
So, we do not update the result at this point.

Condition 2: abs(current sum) == abs(diff)

This condition is not checked because the first condition was false.
Pointer Adjustment:

Since the current sum 3 is greater than 0, we decrease j to get a smaller sum:
j = 3


-------------------------------------------------------------------------------------------------------------

Iteration 6:
Now, i = 3 and j = 3. Since i is no longer less than j, we stop the loop.
Final Output:
The closest sum to zero is -1, which was the closest value we found during the iterations.



*/