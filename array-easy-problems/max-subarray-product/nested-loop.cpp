/*

procedure -->

normal method
1. initalise 2 vars --
    * currentproduct - to track the product of the current subarray
    * finalproduct - to track the maximum product so far
2. iterate throgh array 
3. mul with current subarray 
4. compare current subarray product with finalres to get the maximum of it using 
   max function
5.return finalproduct
*/

#include<bits/stdc++.h>
using namespace std;

int subarrayproduct(vector<int> &array1){
    int n = array1.size();
    
    int finalproduct =array1[0];

    for(int i=0;i<n;i++){
        int currentproduct =1 ;
        for(int j=i;j<n;j++){
            currentproduct *= array1[j];
        }
        finalproduct = max(currentproduct , finalproduct);
    }
    return finalproduct;
}

int main(){
    vector<int> array1= {1,10,80};

    cout<<"the given array elements "<<endl;
    for(int c : array1){
        cout<<c<<" ";
    }

    cout<<endl;
    cout<<"the max Sum product of the array is "<<(subarrayproduct(array1))<<endl;
    return 0;
}

/*
iteration ---;


Trace for array1 = {1, 10, 80}:
Initial Setup:

array1 = {1, 10, 80}
n = 3 (size of the array)

finalproduct = 1 (initialized with the first element)
Outer Loop - i = 0 (starting subarrays from index 0):

Inner Loop - j = 0:
currentproduct = 1
currentproduct *= array1[0] → currentproduct = 1 * 1 = 1
finalproduct = max(finalproduct, currentproduct) → finalproduct = max(1, 1) = 1
Inner Loop - j = 1:
currentproduct = 1
currentproduct *= array1[1] → currentproduct = 1 * 10 = 10
finalproduct = max(finalproduct, currentproduct) → finalproduct = max(1, 10) = 10
Inner Loop - j = 2:
currentproduct = 10
currentproduct *= array1[2] → currentproduct = 10 * 80 = 800
finalproduct = max(finalproduct, currentproduct) → finalproduct = max(10, 800) = 800
After this outer loop (i = 0), finalproduct = 800.

--------------------------------------------------------------

Outer Loop - i = 1 (starting subarrays from index 1):

Inner Loop - j = 1:
currentproduct = 1
currentproduct *= array1[1] → currentproduct = 1 * 10 = 10
finalproduct = max(finalproduct, currentproduct) → finalproduct = max(800, 10) = 800
Inner Loop - j = 2:
currentproduct = 10
currentproduct *= array1[2] → currentproduct = 10 * 80 = 800
finalproduct = max(finalproduct, currentproduct) → finalproduct = max(800, 800) = 800
After this outer loop (i = 1), finalproduct = 800.

--------------------------------------------------------------

Outer Loop - i = 2 (starting subarrays from index 2):

Inner Loop - j = 2:
currentproduct = 1
currentproduct *= array1[2] → currentproduct = 1 * 80 = 80
finalproduct = max(finalproduct, currentproduct) → finalproduct = max(800, 80) = 800
After this outer loop (i = 2), finalproduct = 800.

Final Output:
The maximum product of any subarray in array1 = {1, 10, 80} is 800, so the program will print:
*/