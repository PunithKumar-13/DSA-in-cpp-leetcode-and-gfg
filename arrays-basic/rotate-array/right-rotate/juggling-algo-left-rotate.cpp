//procedure
/* 
1. find the gcd of d and n  and store it in a variable so we can iterate that
2. iterate the array based on the gcd;
3.start from the frst elememt i 
   current index = i
   current element = array1[i];

   use while loop when its true ;
   {
   then find the  next index by form 
   NI = (CI + d)%n 
   then assign the next index element to current index;
   i.e 

   array[CI] = array1{NI};
   then make NI as CI;
   i.e CI = NI;
   }
   then assign current element based on the 1st current index i.e not inside while the outside while 
   i.e array[CI] = current element;
4. do the same for the rest of the elements
 */
#include<bits/stdc++.h>
using namespace std;

void rotateArray(vector<int> &array1 , int d){
    int n = array1.size();

    d%=n;

    int num_cycles = __gcd(n , d);


    for(int i =0;i<d ;i++){

    int current_element = array1[i];

    int current_index = i , next_index;

    while(true){
        next_index = (current_index + d)%n;

        if(next_index == i)
        break;

        array1[current_index] = array1[next_index];
        current_index = next_index;
    }
    array1[current_index] = current_element;
    }

}
int main(){
    vector<int> array1 = { 1,2,3,4,5,6};
    int d = 3;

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

iteration--->

Array: {1, 2, 3, 4, 5, 6}
Number of rotations (d) = 3
Length of the array (n) = 6

num_cycles = __gcd(n, d) = __gcd(6, 3) = 3. 
This means there will be 3 disjoint cycles to process.

Cycle 1 (i = 0):
We start with the first cycle (i = 0), and we want to move elements in a circular fashion using d = 3.

Step 1:
Current index = 0
Current element = array1[0] = 1
Next index = (0 + 3) % 6 = 3
Next element = array1[3] = 4
Assign array1[0] = array1[3]. The array becomes:


{4, 2, 3, 4, 5, 6}

Update: current_element = 4, current_index = 3.

Step 2:
Current index = 3
Current element = 4
Next index = (3 + 3) % 6 = 0
Next element = array1[0] = 1
Assign array1[3] = 1. The array becomes:

{4, 2, 3, 1, 5, 6}
Update: current_element = 1, current_index = 0.

Now, the cycle is complete because current_index = 0 (the starting point), and we can stop.

At the end of Cycle 1, the array looks like:


{4, 2, 3, 1, 5, 6}


---------------------------------------------------------------------------


Cycle 2 (i = 1):
Now, we start the second cycle (i = 1).

Step 1:
Current index = 1
Current element = array1[1] = 2
Next index = (1 + 3) % 6 = 4
Next element = array1[4] = 5
Assign array1[1] = array1[4]. The array becomes:

{4, 5, 3, 1, 5, 6}

Update: current_element = 5, current_index = 4.


Step 2:
Current index = 4
Current element = 5
Next index = (4 + 3) % 6 = 1
Next element = array1[1] = 2
Assign array1[4] = 2. The array becomes:

{4, 5, 3, 1, 2, 6}
Update: current_element = 2, current_index = 1.
Now, the cycle is complete because current_index = 1 (the starting point), and we can stop.

At the end of Cycle 2, the array looks like:

{4, 5, 3, 1, 2, 6}


---------------------------------------------------------------------------


Cycle 3 (i = 2):
Now, we start the third cycle (i = 2).

Step 1:
Current index = 2
Current element = array1[2] = 3
Next index = (2 + 3) % 6 = 5
Next element = array1[5] = 6
Assign array1[2] = array1[5]. The array becomes:

{4, 5, 6, 1, 2, 6}
Update: current_element = 6, current_index = 5.


Step 2:
Current index = 5
Current element = 6
Next index = (5 + 3) % 6 = 2
Next element = array1[2] = 3
Assign array1[5] = 3. The array becomes:

{4, 5, 6, 1, 2, 3}
Update: current_element = 3, current_index = 2.
Now, the cycle is complete because current_index = 2 (the starting point), and we can stop.

At the end of Cycle 3, the array looks like:


{4, 5, 6, 1, 2, 3}
*/