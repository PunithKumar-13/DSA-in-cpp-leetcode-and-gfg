#include<bits/stdc++.h>
using namespace std;

int stockBuysell(vector<int> &array1){
    int n = array1.size();
    
    int local_minima =array1[0], local_maxima = array1[0];
    int profit=0;
  
    int i =0;
    while(i < n-1){
        while ( i < n-1 && array1[i] >= array1[i+1]){
            i++;
        }

        local_minima = array1[i];

        while(i<n-1 && array1[i] <= array1[i+1]){
            i++;
        }
        local_maxima = array1[i];

        profit= profit +(local_maxima - local_minima);
    }
return profit;
}
int main(){
    vector<int> array1 = {99,1, 5,1,40,90,1,1000};
    cout<<"the current prices of the stock are:"<<endl;
    for(int c:array1){
        cout<<c<< " ";
    }
    cout<<endl;

    cout<<"the maximum profit we can get is " <<(stockBuysell(array1)) << endl;
    return 0;
}

/*

Initial Setup:
array1 = {100, 40, 500, 700, 1000, 1, 300, 500}
n = 8
local_minima = array1[0] = 100
local_maxima = array1[0] = 100
profit = 0
i = 0 (starting index)
Step-by-Step Explanation:
Iteration 1 (Starting with i = 0):
Find local minima:

We start at i = 0 (price = 100).

The first while loop is designed to find a local minimum by checking 
if the current price is greater than or equal to the next day's price:

while (i < n - 1 && array1[i] >= array1[i + 1]) {
    i++;
}

Let's evaluate this loop:

At i = 0: array1[i] = 100 and array1[i + 1] = 40. Since 100 >= 40, i++ increments i to 1.
At i = 1: array1[i] = 40 and array1[i + 1] = 500. Now, 40 < 500, so the condition 
array1[i] >= array1[i + 1] is false, and we exit this loop.

Now, local_minima is updated to the price at i = 1, which is local_minima = 40.

Find local maxima:

Next, we need to find a local maximum by 
checking if the price is increasing, which is done by the second while loop:


while (i < n - 1 && array1[i] <= array1[i + 1]) {
    i++;
}

Let's evaluate this loop:

At i = 1: array1[i] = 40 and array1[i + 1] = 500. Since 40 < 500, i++ increments i to 2.
At i = 2: array1[i] = 500 and array1[i + 1] = 700. Since 500 < 700, i++ increments i to 3.
At i = 3: array1[i] = 700 and array1[i + 1] = 1000. Since 700 < 1000, i++ increments i to 4.
At i = 4: array1[i] = 1000 and array1[i + 1] = 1. Now, 1000 > 1, so the condition
 array1[i] <= array1[i + 1] is false, and we exit this loop.
Now, local_maxima is updated to the price at i = 4, which is local_maxima = 1000.

Calculate profit:

The profit for this transaction is calculated as:


profit += (local_maxima - local_minima);
Substituting the values: profit += (1000 - 40), so profit = 960.


End of Iteration 1:

Now, i = 4 (after the local maxima search), so the program goes back to the start of the while loop.
Iteration 2 (Now i = 4):
Find local minima:

Start from i = 4 (price = 1000).

The first while loop again checks for local minima:


while (i < n - 1 && array1[i] >= array1[i + 1]) {
    i++;
}

Let's evaluate:

At i = 4: array1[i] = 1000 and array1[i + 1] = 1. Since 1000 > 1, i++ increments i to 5.
At i = 5: array1[i] = 1 and array1[i + 1] = 300. Since 1 < 300, the condition is false, so we exit the loop.
Now, local_minima = 1.

Find local maxima:

We now search for a local maximum starting from i = 5:


while (i < n - 1 && array1[i] <= array1[i + 1]) {
    i++;
}
Let's evaluate:

At i = 5: array1[i] = 1 and array1[i + 1] = 300. Since 1 < 300, i++ increments i to 6.
At i = 6: array1[i] = 300 and array1[i + 1] = 500. Since 300 < 500, i++ increments i to 7.
Now i = 7 (last index). The loop exits because there’s no more day after Day 8 to compare.
Now, local_maxima = 500.

Calculate profit:

The profit for this transaction is calculated as:


profit += (local_maxima - local_minima);
Substituting the values: profit += (500 - 1), so profit = 960 + 499 = 1459.

End of Iteration 2:

Now, i = 7, which is the last index of the array, s
o the main while loop terminates because the condition i < n - 1 is no longer true.
Final Output:
The total profit after completing both iterations is 1459, and the function returns this value.
Output:

The maximum profit we can get is 1459

*/