/* problem ->>
Given two sorted arrays a[] and b[] of size n and m respectively, the task is to merge both the arrays and 
rearrange the elements such that the smallest n elements are in a[] and the remaining m elements are in b[].
 All elements in a[] and b[] should be in sorted order.

procedure--

1.traverse the b array from the last 
2.initliase the i pointer to the last element of the b array 
3.comapre that element with last largest element in the a 
4.intialsie the last var store the largest element of a array;
5.take another j pointer pointing to a.size -2
6.
run while loop until j >=0 and arr[j] > b[i] 
then put a[j+1] = ar[j] 
and decrement j   (j--) 
7.after while add arr[j+1] = b[i]
replace the last elemnt to b[i]; */


#include<bits/stdc++.h>
using namespace std;

void mergeArrays(vector<int> &a , vector<int> &b){
    
    for(int i = b.size()-1; i >=0;i--){

        if(a.back() > b[i]){

            int last = a.back();
            int j = a.size()-2;
            while(j>=0 && a[j] > b[i]){
                a[j+1] = a[j];
                j--;
            } 
            a[j+1] = b[i];
            b[i] = last;
        }
    }
}
int main(){
    vector<int> a={1, 5, 9, 10, 15, 20};
    vector<int> b ={2, 3, 8, 13};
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
iteration->

1st iteration (i = 3)
b[3] = 13, a.back() = 20

Since 20 > 13, we need to place 13 in a and shift elements to the right.
last = 20 (the last element of a that will be moved to b[3])
We start from a[4] = 15 and shift:
a[4] = 15 moves to a[5]
Now a[3] = 10, and since 10 < 13, we stop shifting.
Place 13 in a[4], and place 20 in b[3].
Updated arrays after 1st iteration:

a = {1, 5, 9, 10, 13, 15}
b = {2, 3, 8, 20}


2nd iteration (i = 2)
b[2] = 8, a.back() = 15
Since 15 > 8, we need to place 8 in a and shift elements to the right.
last = 1
We start from a[4] = 13 and shift:
a[4] = 13 moves to a[5]
Now a[3] = 10 moves to a[4]
Now a[2] = 9 moves to a[3]

We stop at a[1] = 5 because 5 < 8.
Place 8 in a[2], and place 15 in b[2].
Upated arrays after 2nd iteration:

a = {1, 5, 8, 9, 10, 13}
b = {2, 3, 15, 20}

3rd iteration (i = 1)
b[1] = 3, a.back() = 13
Since 13 > 3, we need to place 3 in a and shift elements to the right.
last = 13
We start from a[4] = 10 and shift:
a[4] = 10 moves to a[5]
Now a[3] = 9 moves to a[4]
Now a[2] = 8 moves to a[3]
Now a[1] = 5 moves to a[2]

We stop at a[0] = 1 because 1 < 3.
Place 3 in a[1], and place 13 in b[1].
Updated arrays after 3rd iteration:

a = {1, 3, 5, 8, 9, 10}
b = {2, 13, 15, 20}

4th iteration (i = 0)
b[0] = 2, a.back() = 10
Since 10 > 2, we need to place 2 in a and shift elements to the right.
last = 10
W start from a[4] = 9 and shift:

a[4] = 9 moves to a[5]
Now a[3] = 8 moves to a[4]
Now a[2] = 5 moves to a[3]
Now a[1] = 3 moves to a[2]

We stop at a[0] = 1 because 1 < 2.
Place 2 in a[1], and place 10 in b[0].

Updated arrays after 4th iteration:

a = {1, 2, 3, 5, 8, 9}

b = {10, 13, 15, 20}

Final Output:
After all iterations, the merged arrays are:

a = {1, 2, 3, 5, 8, 9}

b = {10, 13, 15, 20}
 */