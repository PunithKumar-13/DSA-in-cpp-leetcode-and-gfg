

/* procedure ->

1. initialise the result to 0 since there is no transaction;
2.here we use minimumnprofitsofor to track minimum buying price so we can buy there
3.iterate the array;
4.update the minprosofor 
   by minpro = min(minpro , array1[i]);
   after that update the result by finding the max stock price;
   by
   res = max( res , array[i] - minsofor );

5.return the profit;
 */
#include<bits/stdc++.h>
using namespace std;

int stockbuySell(vector<int> &array1){
    int n = array1.size();

    int result =0 , minProSofor = array1[0];
    for(int i=1;i<n;i++){

        minProSofor = min(minProSofor , array1[i]);

        result = max(result , array1[i] - minProSofor);
    }
    return result;
}
int main(){
    vector<int> array1 = {11,34,56,78,43,120};
    cout<<"the stock prices is as follows:"<<endl;
    for(int c:array1){
       cout<< c <<" ";
    }
 
    cout<<endl;
    cout<<"the maximum profit we can get is : "<<(stockbuySell(array1)) << endl;
    return 0;
 }

 /*
 
 iteartion- >>
 
 Tracing with Example:
Let's trace the code with the array: {11, 34, 56, 78, 43, 120}.

Initial Values:
result = 0
minProSofor = 11 (the first element)

Iteration 1 (i = 0):
Current price: array1[0] = 11
Update minProSofor: minProSofor = min(11, 11) = 11 (still 11)
Update result: result = max(0, 11 - 11) = 0 (no profit yet)

Iteration 2 (i = 1):
Current price: array1[1] = 34
Update minProSofor: minProSofor = min(11, 34) = 11 (no change)
Update result: result = max(0, 34 - 11) = 23 (maximum profit so far)

Iteration 3 (i = 2):
Current price: array1[2] = 56
Update minProSofor: minProSofor = min(11, 56) = 11 (no change)
Update result: result = max(23, 56 - 11) = 45 (maximum profit so far)

Iteration 4 (i = 3):
Current price: array1[3] = 78
Update minProSofor: minProSofor = min(11, 78) = 11 (no change)
Update result: result = max(45, 78 - 11) = 67 (maximum profit so far)

Iteration 5 (i = 4):
Current price: array1[4] = 43
Update minProSofor: minProSofor = min(11, 43) = 11 (no change)
Update result: result = max(67, 43 - 11) = 67 (no change, as profit is less than 67)

Iteration 6 (i = 5):
Current price: array1[5] = 120
Update minProSofor: minProSofor = min(11, 120) = 11 (no change)
Update result: result = max(67, 120 - 11) = 109 (maximum profit so far)

Final Result:

After all iterations, the maximum profit we can achieve is 109.
 */