/* //procedure

1. find the gcd of n and d store it in var;
2. iterate the array based on the gcd;
3. start from the frst element i;
   make current index = i
   and current elemrnt as array1[i];

   after run do while loop;
   {
    find the next index by formula 
    NI = (CI + d)% n
    find the next element
    by
    NE = array1[Next INdex]
    then 
    assign current element to next index;

    array1[next Index ] = current element;

    then CI would be next index;
    /i. e
    CI = NI 
    after then 
    CE = NE;
   }

4. do the same for the rest */


#include<bits/stdc++.h>
using namespace std;

void rotateArray(vector<int> &array1 , int d){
    int n = array1.size();


    d%=n;

    int num_cycles = __gcd(n , d);

    for(int i =0; i < num_cycles ;i++){
        int current_index = i;
        int current_element = array1[i];

        do{
            int next_index = (current_index + d)% n ; //finding the next index;
            int next_elemnt = array1[next_index]; //finding the nect element

            array1[next_index] = current_element; //assgining the current elemnt to next index of the array

            current_element = next_elemnt; //assinging the next elemnt as current element

            current_index = next_index; //assining the current index as next index;

        }while(current_index != i);
    }
}
int main(){
    vector<int> array1 = { 100 , 200 , 300, 400 , 500 , 600};
    int d = 4;

    cout<<"the array elements are :"<<endl;
    for(int i =0;i<array1.size();i++){
        cout<<array1[i]<<" ";
    }

    rotateArray(array1 , d);
    
    cout<<endl;
    cout<<"the rotated array is:"<<endl;

    for(int i =0;i<array1.size();i++){
        cout<<array1[i]<<" ";
    }
    return 0;
}
    

/*

how it works 

consider the array = 10 20 30 40 50 60 

the curent index is  i which is array[0];
the current element is array[i]== array[0] == 10;

next-index == (current_index + d )% n 
              (0 + 2)% 6 == 2;

              so the next index is 2 ; which is arr[2];
the next element is array[2] == which is 30 in this case 


array[next-index] == current element
 which is assign array[2] == current element which is 10 in this case

the array after assigning

10 20 10 40 50 60

then , 

current element == next element
 which is 30 and is the current element for the next  iteration 

 and the current index == next index 
 which is array[2] is the current index for the next iteration;

*/


/*

Input:
Array: {100, 200, 300, 400, 500, 600}
Number of positions to rotate (d): 4
Initial Setup:
n = 6 (size of the array).
d % n = 4 % 6 = 4 (rotation value after modulus operation).
num_cycles = __gcd(6, 4) = 2. This is the number of independent cycles in the array that need to be rotated.
Cycle Breakdown:
The algorithm will go through two cycles (num_cycles = 2),
 where each cycle moves the elements around in a circular fashion. We will go step-by-step for each cycle.

Cycle 1 (i = 0):
Current index = 0.
Current element = array1[0] = 100.

Step 1:
next_index = (0 + 4) % 6 = 4.
next_element = array1[4] = 500.
Assign array1[4] = 100.
Now, the array looks like: {100, 200, 300, 400, 100, 600}.
Update: current_element = 500, current_index = 4.

Step 2:
next_index = (4 + 4) % 6 = 2.
next_element = array1[2] = 300.
Assign array1[2] = 500.
Now, the array looks like: {100, 200, 500, 400, 100, 600}.
Update: current_element = 300, current_index = 2.

Step 3:
next_index = (2 + 4) % 6 = 0.
next_element = array1[0] = 100.
Assign array1[0] = 300.
Now, the array looks like: {300, 200, 500, 400, 100, 600}.
Update: current_element = 100, current_index = 0.
The cycle ends here because current_index is back to the starting position (i = 0).



Cycle 2 (i = 1):
Current index = 1.
Current element = array1[1] = 200.

Step 1:
next_index = (1 + 4) % 6 = 5.
next_element = array1[5] = 600.
Assign array1[5] = 200.
Now, the array looks like: {300, 200, 500, 400, 100, 200}.
Update: current_element = 600, current_index = 5.

Step 2:
next_index = (5 + 4) % 6 = 3.
next_element = array1[3] = 400.
Assign array1[3] = 600.
Now, the array looks like: {300, 200, 500, 600, 100, 200}.
Update: current_element = 400, current_index = 3.

Step 3:
next_index = (3 + 4) % 6 = 1.
next_element = array1[1] = 200.
Assign array1[1] = 400.
Now, the array looks like: {300, 400, 500, 600, 100, 200}.
Update: current_element = 200, current_index = 1.

The cycle ends here because current_index is back to the starting position (i = 1).
*/