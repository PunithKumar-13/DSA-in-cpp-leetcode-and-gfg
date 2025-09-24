//procedure -->

/*

consider these things-
1.if we get an array element with 0 then whole product would be zero
2. if we get negative number ,if we multiply with positive number itll reduce the product but if 
   we mul with neg number we will get more / atleast a positive number so 
   its important to track both of these conditions
3. create 3 variables and intialise them to 1st element of the array 

   1/ minproduct - to keep track of the minimum negative value so we can multiply with another negative can lead max product
       minproduct = min(array1[i] , array1[i]* maxproduct, array1[i] * minproduct) = this will give us min value
         
   2/ maxproduct - to keep track of the max product 
   maxproduct = max(array1[i] , array1[i]* maxproduct, array1[i] * minproduct) = this will give us maximum product

   3/ finalproduct - this wil keep track of the final value encoutered so far 
     i.e final = max(final , maxproduct);

     then return finalproduct;

*/

#include<bits/stdc++.h>

using namespace std;

int subArraypro(vector<int> array1){
    int n = array1.size();

    int minProduct = array1[0];
    int maxProduct = array1[0];
    int finalProduct = array1[0];

    for(int i=1;i<n;i++){

        int temp = max({array1[i] , array1[i] * maxProduct , array1[i] * minProduct});

        minProduct = min({array1[i] , array1[i] * minProduct, array1[i] * maxProduct});

        maxProduct = temp;

        finalProduct = max(maxProduct, finalProduct);
    }
return finalProduct;
}
int main(){
    vector<int> array1 = { -2, 6, -3, -10, 0, 2 };
    cout<<"the current elements in the array "<<endl;
    for(int c : array1){
        cout<< c << " ";
    }

    cout<<endl;
    cout<<"the maximum subarray product is:"<< (subArraypro(array1)) <<endl;
    return 0;
}

/*

Let’s go through the array arr = {-2, 6, -3, -10, 0, 2} again, but this time I’ll pay extra attention to the calculations.

Initial Setup:
arr = {-2, 6, -3, -10, 0, 2}
n = 6
currMax = -2 (initial value is arr[0])
currMin = -2 (initial value is arr[0])
maxProd = -2 (initial value is arr[0])

------------------------------------------------------------------------------

Iteration 1 (i = 1):
arr[1] = 6

Now, compute the possible new values for currMax and currMin:

temp = max(6, 6 * -2, 6 * -2) = max(6, -12, -12) = 6
currMin = min(6, 6 * -2, 6 * -2) = min(6, -12, -12) = -12
currMax = temp = 6
Update maxProd:

maxProd = max(-2, 6) = 6
After Iteration 1:

currMax = 6
currMin = -12
maxProd = 6

------------------------------------------------------------------------------

Iteration 2 (i = 2):
arr[2] = -3

Now, let's compute the new values for currMax and currMin correctly:

temp = max(-3, -3 * 6, -3 * -12) = max(-3, -18, 36) = 36
currMin = min(-3, -3 * 6, -3 * -12) = min(-3, -18, 36) = -18
currMax = temp = 36
Update maxProd:

maxProd = max(6, 36) = 36
After Iteration 2:

currMax = 36
currMin = -18
maxProd = 36

------------------------------------------------------------------------------

Iteration 3 (i = 3):
arr[3] = -10

Now, we compute the possible new values for currMax and currMin:

temp = max(-10, -10 * 36, -10 * -18) = max(-10, -360, 180) = 180
currMin = min(-10, -10 * 36, -10 * -18) = min(-10, -360, -180) = -360
currMax = temp = 180
Update maxProd:

maxProd = max(36, 180) = 180
After Iteration 3:

currMax = 180
currMin = -360
maxProd = 180

------------------------------------------------------------------------------

Iteration 4 (i = 4):
arr[4] = 0

Now, we compute the possible new values for currMax and currMin:

temp = max(0, 0 * 180, 0 * -360) = max(0, 0, 0) = 0
currMin = min(0, 0 * 180, 0 * -360) = min(0, 0, 0) = 0
currMax = temp = 0
Update maxProd:

maxProd = max(180, 0) = 180
After Iteration 4:

currMax = 0
currMin = 0
maxProd = 180

------------------------------------------------------------------------------

Iteration 5 (i = 5):
arr[5] = 2

Now, we compute the possible new values for currMax and currMin:

temp = max(2, 2 * 0, 2 * 0) = max(2, 0, 0) = 2
currMin = min(2, 2 * 0, 2 * 0) = min(2, 0, 0) = 0
currMax = temp = 2
Update maxProd:

maxProd = max(180, 2) = 180

After Iteration 5:

currMax = 2
currMin = 0
maxProd = 180

At the end of the loop, the program will output:

180

*/