//this is optimsed sol

/* 1.find where the zero is present then break the loop
2.initialsie j =-1 and k=0;
3. k will iterate over the loop and j will place the negative element index;
4.if current element < 0 increment j and check whther
  j == 0 if true then increment j again 
  if not true then swap array[k] with array1[j];
  do this until the ENd;
5. at last place the 0 at correct position by swaapping with j,
 swap(array1[pivot],array1[j])
6. time complexity is O(n) and space complexity is O(1)
 */


#include<iostream>
using namespace std;

void rearrange(int  array1[], int n){
    int i , pivot;

    for(int i=0;i<n;i++){
        if(array1[i] == 0){
            pivot = i;
            break;
        }
    }

    int j = -1;
    for(int k=0;k<n;k++){
        if(array1[k] < 0){ //check if curent ele is < 0
            j+=1;

            if(array1[j] == 0){ //chek again if that eleemnt is eql to 0
                j+=1;
            }
            swap(array1[j], array1[k]); // swap j and k elemenets
        }
    }
    swap(array1[pivot], array1[j]); //swap pivot with j so that its in correct position

}

void display(int array1[], int n){
    cout<<"the array elements are:"<<endl;
    for(int i=0;i<n;i++){
        cout<<array1[i] <<" ";
    }
}
int main(){
    int array1[] ={0,9,-1,8,10,-99};
    
    int n = sizeof(array1)/sizeof(array1[0]);
    display(array1, n);

    rearrange(array1, n);
    cout<<endl;
    display(array1, n);

    return 0;
}

/*
iteration


j is initialized to -1.
The loop iterates over each element of the array.
Loop Iteration:

For k = 0: array1[0] is -1 (negative).
Increment j to 0.
array1[j] is -1 (not zero), so no increment to j.
swap(array1[0], array1[0]) (no change).

For k = 1: array1[1] is 2 (positive), so nothing happens.

For k = 2: array1[2] is 0, so nothing happens.

For k = 3: array1[3] is -3 (negative).
Increment j to 1.
array1[j] is 2 (not zero), so no increment to j.
swap(array1[1], array1[3]) results in the array becoming {-1, -3, 0, 2, 4, -5, 6}.

For k = 4: array1[4] is 4 (positive), so nothing happens.

For k = 5: array1[5] is -5 (negative).
Increment j to 2.
array1[j] is 0 (zero), so increment j to 3.
swap(array1[3], array1[5]) results in the array becoming {-1, -3, -5, 2, 4, 0, 6}.

For k = 6: array1[6] is 6 (positive), so nothing happens.
Final Swap:


After the loop, swap(array1[pivot], array1[j]) is executed, which means swap(array1[2], array1[3]).

since pivot is at 2 i.e array1[2] and j is at 3 i.e array1[3] so both are swapped

This results in the final array being {-1, -3, -5, 0, 4, 2, 6}.
*/