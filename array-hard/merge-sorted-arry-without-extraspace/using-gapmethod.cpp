/* procedure->

1.we take  a and b as continous arrays of size n+m (n= size of a array , m is size of b array);
2.we find the gap value by gap = (m+n+1)/2 ;
3.we take a while loop and run it until gap > 0
4.we initialise 2 pointer left and right 
  left is at index 0 and right is at where the gap value is present 
   for exmaple 
   if gap is 5 , i is in index 0 and j is in index 5;
5.we take another while to iterate over the array until j < n+m (which means j should not move out of bounds)
6.in this loop there are 3 main conditions
 
if both pointers are at same array, array1
then we check if a[i] > a[j] if true we swap them;

if one is at a arr and another at b array;
then we check if a[i] > b[j-n] if true we swap them 

if both are at b array;
then we check if b[i-n] > b[j-n] if true we swap them 
 
we increase j and i after each condition

then we check if gap == 1 it means we should break the loop ;

then calculate the next gap by gap = (gap+1)/2;
  */

#include<bits/stdc++.h>
using namespace std;

void mergeArrays(vector<int> &a , vector<int> &b){
    int n = a.size();
    int m = b.size();

    int gap = ((m+n+1)/2);
    while(gap > 0){
        int i=0, j = gap;

        while( j < n+m){

            //if both pointers are at a array
            if(j < n && a[i] > a[j] ){
                swap(a[i], a[j]);
            }

            //if i is in a array and j is at b array
            else if(i < n && j >=n && a[i] > b[j-n]){
                swap(a[i] , b[j-n]);
            }
             
            //if both are at b array
            else if(i >=n && b[i-n] > b[j-n]){
                swap(b[i-n] , b[j-n]);
            }
            j++;
            i++;
        }
        if(gap == 1) break;

        gap = (gap+1)/2;
    }
}

int main(){
    vector<int> a={1, 5, 9, 10, 15, 20};
    vector<int> b ={2, 3, 8,13};
    mergeArrays(a ,b);

    cout<<"merged arrays :"<<endl;
    cout<<endl;
    for(int c: a){
        cout<<c<<" ";
    }
    cout<<endl;
    for(int d : b){
        cout<<d<<" ";
    }

    return 0;
}
/* 
//iteration-->

Initial Arrays:
a = {1, 5, 9, 10, 15, 20}
b = {2, 3, 8, 13}

Variables:
n = 6 (size of array a)
m = 4 (size of array b)

Gap Calculation:
The initial gap is calculated as: (n + m + 1) / 2 = (6 + 4 + 1) / 2 = 5

---------------------------------------------------------------------------------------------------

1st Gap = 5:
Now we start with the gap of 5. We compare pairs of elements at positions i and j where j = i + gap (starting from i = 0).

1st Comparison: i = 0, j = 5
a[0] = 1, a[5] = 20 → No swap needed because 1 < 20.

2nd Comparison: i = 1, j = 6
a[1] = 5, b[0] = 2 (since j = 6 and j >= n, we refer to b[6 - 6] = b[0]).

5 > 2, so we swap a[1] and b[0].

After swap: a = {1, 2, 9, 10, 15, 20}, b = {5, 3, 8, 13}.

3rd Comparison: i = 2, j = 7
a[2] = 9, b[1] = 3 (since j = 7 and j >= n, we refer to b[7 - 6] = b[1]).

9 > 3, so we swap a[2] and b[1].

After swap: a = {1, 2, 3, 10, 15, 20}, b = {5, 9, 8, 13}.

4th Comparison: i = 3, j = 8
a[3] = 10, b[2] = 8 (since j = 8 and j >= n, we refer to b[8 - 6] = b[2]).

10 > 8, so we swap a[3] and b[2].

After swap: a = {1, 2, 3, 8, 15, 20}, b = {5, 9, 10, 13}.

5th Comparison: i = 4, j = 9
a[4] = 15, b[3] = 13 (since j = 9 and j >= n, we refer to b[9 - 6] = b[3]).

15 > 13, so we swap a[4] and b[3].

After swap: a = {1, 2, 3, 8, 13, 20}, b = {5, 9, 10, 15}.


After 1st iteration (gap = 5) - Arrays:
a = {1, 2, 3, 8, 13, 20}

b = {5, 9, 10, 15}

Now reduce the gap to 3:
Next, we reduce the gap to 3 (i.e., gap = (gap + 1) / 2).

---------------------------------------------------------------------------------------------------


2nd Gap = 3:
Now we start comparing again, but with the reduced gap of 3.

1st Comparison: i = 0, j = 3
a[0] = 1, a[3] = 8 → No swap needed because 1 < 8.

2nd Comparison: i = 1, j = 4
a[1] = 2, a[4] = 13 → No swap needed because 2 < 13.

3rd Comparison: i = 2, j = 5
a[2] = 3, a[5] = 20 → No swap needed because 3 < 20.

4th Comparison: i = 3, j = 6
a[3] = 8, b[0] = 5 (since j = 6 and j >= n, we refer to b[6 - 6] = b[0]).

8 > 5, so we swap a[3] and b[0].

After swap: a = {1, 2, 3, 5, 13, 20}, b = {8, 9, 10, 15}.

5th Comparison: i = 4, j = 7
a[4] = 13, b[1] = 9 (since j = 7 and j >= n, we refer to b[7 - 6] = b[1]).

13 > 9, so we swap a[4] and b[1].

After swap: a = {1, 2, 3, 5, 9, 20}, b = {8, 13, 10, 15}.

6th Comparison: i = 5, j = 8
a[5] = 20, b[2] = 10 (since j = 8 and j >= n, we refer to b[8 - 6] = b[2]).

20 > 10, so we swap a[5] and b[2].

After swap: a = {1, 2, 3, 5, 9, 10}, b = {8, 13, 20, 15}.

After 2nd iteration (gap = 3) - Arrays:
a = {1, 2, 3, 5, 9, 10}

b = {8, 13, 20, 15}

Now reduce the gap to 2:
Now, we reduce the gap to 2 (i.e., gap = (gap + 1) / 2).

---------------------------------------------------------------------------------------------------
3rd Gap = 2:
We continue comparing with the gap of 2.

1st Comparison: i = 0, j = 2
a[0] = 1, a[2] = 3 → No swap needed because 1 < 3.

2nd Comparison: i = 1, j = 3
a[1] = 2, a[3] = 5 → No swap needed because 2 < 5.

3rd Comparison: i = 2, j = 4
a[2] = 3, a[4] = 9 → No swap needed because 3 < 9.

4th Comparison: i = 3, j = 5
a[3] = 5, a[5] = 10 → No swap needed because 5 < 10.

5th Comparison: i = 4, j = 6
a[4] = 9, b[0] = 8 (since j = 6 and j >= n, we refer to b[6 - 6] = b[0]).

9 > 8, so we swap a[4] and b[0].

After swap: a = {1, 2, 3, 5, 8, 10}, b = {9, 13, 20, 15}.

6th Comparison: i = 5, j = 7
a[5] = 10, b[1] = 13 → No swap needed because 10 < 13


After 3rd iteration (gap = 2) - Arrays:
a = {1, 2, 3, 5, 8, 10}

b = {9, 13, 20, 15}

Now reduce the gap to 1:
Finally, we reduce the gap to 1 (i.e., gap = (gap + 1) / 2).


---------------------------------------------------------------------------------------------------

4th Gap = 1:
At this point, the gap is 1, which ensures that the elements are finally in order.

1st Comparison: i = 0, j = 1
a[0] = 1, a[1] = 2 → No swap needed.

2nd Comparison: i = 1, j = 2
a[1] = 2, a[2] = 3 → No swap needed.

3rd Comparison: i = 2, j = 3
a[2] = 3, a[3] = 5 → No swap needed.

4th Comparison: i = 3, j = 4
a[3] = 5, a[4] = 8 → No swap needed.

5th Comparison: i = 4, j = 5
a[4] = 8, a[5] = 10 → No swap needed.

6th Comparison: i = 5, j = 6
a[5] = 10, b[0] = 9 (since j = 6 and j >= n, we refer to b[6 - 6] = b[0]).

10 > 9, so we swap a[5] and b[0].

After swap: a = {1, 2, 3, 5, 8, 9}, b = {10, 13, 20, 15}. */

