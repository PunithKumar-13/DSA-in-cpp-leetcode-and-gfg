/* 
this is brute force method order does not matter

1.create a new array of the same size of original one
2.take two pointers i =0 j =n-1;
3.declare k =0 for placing the element at correct index
4.place all the neg to left increment i and pos to right decreement j;
5.fill the remainig element with zero
6.

This code rearranges an array of integers such that all negative numbers are on the left,
all positive numbers are on the right, and zero is placed in the middle if present.
*/



#include<bits/stdc++.h>
using namespace std;

vector<int> rearrange(vector<int> &array1){
    int n = array1.size();
    vector<int> res(n,0);

    int i=0, j= n-1;
    int k=0;
    while(k < n){
        if(array1[k] < 0){
            res[i++] = array1[k];
        }
        else if(array1[k] > 0){
            res[j--] = array1[k];
        }
        k++;
    }
    if(i <= j){
        res[i] = 0;
    }
    return res;
}
int main(){
    vector<int> array1 = {-1, 2, 0, -3, 4, -5, 6};
    cout<<"the array elements are:"<<endl;
    for(int c:array1){
        cout<< c << " ";
    }
   vector<int> nearray = rearrange(array1);
   cout<<endl;
   cout<<"the rearranged array elements are :"<<endl;
   for(int i=0;i<nearray.size();i++){
    cout<< nearray[i] << " ";
   }

    return 0;
} 

/*

Input Array: {-1, 2, 0, -3, 4, -5, 6}
N: Length of the array = 7
Result Array: Initialized to zeros: {0, 0, 0, 0, 0, 0, 0}
Left Pointer: left = 0
Right Pointer: right = 6
Iteration through the Input Array
We will iterate through each element of the input array and update the result array accordingly.

First Element: -1

Since -1 < 0, we place it at result[left].
Result Array: {-1, 0, 0, 0, 0, 0, 0}
Increment left: left = 1

Second Element: 2
Since 2 > 0, we place it at result[right].
Result Array: {-1, 0, 0, 0, 0, 0, 2}
Decrement right: right = 5

Third Element: 0
0 is neither negative nor positive, so we skip it.

Fourth Element: -3
Since -3 < 0, we place it at result[left].
Result Array: {-1, -3, 0, 0, 0, 0, 2}
Increment left: left = 2

Fifth Element: 4
Since 4 > 0, we place it at result[right].
Result Array: {-1, -3, 0, 0, 0, 4, 2}
Decrement right: right = 4

Sixth Element: -5
Since -5 < 0, we place it at result[left].
Result Array: {-1, -3, -5, 0, 0, 4, 2}
Increment left: left = 3

Seventh Element: 6
Since 6 > 0, we place it at result[right].
Result Array: {-1, -3, -5, 0, 6, 4, 2}
Decrement right: right = 3

Final Check for Zero Placement
After processing all elements:

Left Pointer: left = 3
Right Pointer: right = 3
Since left is equal to right, we can place a 0 at result[left]:

Result Array: {-1, -3, -5, 0, 6, 4, 2}

*/