// rearrange the array such that the positive and negative elements should be alternative;
// it works only if the number of positive and negative elements are equal;
//if not eqaul then array index will be out of bound;

//procedure --:

/* 1.this only works if there are equal pos and neg elements;
2.declare  pos and negative vector 
3.seperate pos and neg element and store them in vector pos and neg respectively
4.run the for loop and add the elements to array 
  add pos to index [i *2 ] which is even 
  add negative to index [i*2+1] which is odd;
5.return the array;
6.time complexity is O(n) and space complexity is O(n) for storing the pos and neg elements in vector;
 */
#include<bits/stdc++.h>
using namespace std;

vector<int> rearrange(vector<int> &array1){

    int n = array1.size();

    vector<int> positive;
    vector<int> negative;

    for(int i=0;i<n;i++){
        if(array1[i] > 0){
            positive.push_back(array1[i]);
        }
        else{
            negative.push_back(array1[i]);
        }
    }

    for(int i =0;i<n/2;i++){
        array1[2 *i] = positive[i];
        array1[2 *i+1] = negative[i];
    }

return array1;
}

int main(){
    vector<int> array1 = {1,2,-3,-6,3,-4,-10,100};
    cout<<"the array elements are:"<<endl;
    for(int c:array1){
        cout<< c << " ";
    }
   rearrange(array1);
   cout<<endl;
   cout<<"the rearranged array elements are :"<<endl;
   for(int i=0;i<array1.size();i++){
    cout<< array1[i] << " ";
   }

    return 0;
}

/*
iteration-->;

Let's trace the code for the given input {1, 2, -3, -6, 3, -4, -10, 100}.

Original Array: The original array is:
{1, 2, -3, -6, 3, -4, -10, 100}

Separating Positive and Negative Numbers: In the first loop of rearrange, we separate the positive and negative numbers.

Positive numbers (positive): {1, 2, 3, 100}
Negative numbers (negative): {-3, -6, -4, -10}

Rearranging the Array: In the second loop of rearrange, we rearrange the array1 as follows:

First iteration (i = 0):
array1[2 * 0] = positive[0] = 1 (places 1 at index 0)
array1[2 * 0 + 1] = negative[0] = -3 (places -3 at index 1)
Array after this iteration: {1, -3, ?, ?, ?, ?, ?, ?}

Second iteration (i = 1):
array1[2 * 1] = positive[1] = 2 (places 2 at index 2)
array1[2 * 1 + 1] = negative[1] = -6 (places -6 at index 3)
Array after this iteration: {1, -3, 2, -6, ?, ?, ?, ?}

Third iteration (i = 2):
array1[2 * 2] = positive[2] = 3 (places 3 at index 4)
array1[2 * 2 + 1] = negative[2] = -4 (places -4 at index 5)
Array after this iteration: {1, -3, 2, -6, 3, -4, ?, ?}

Fourth iteration (i = 3):
array1[2 * 3] = positive[3] = 100 (places 100 at index 6)
array1[2 * 3 + 1] = negative[3] = -10 (places -10 at index 7)
Array after this iteration: {1, -3, 2, -6, 3, -4, 100, -10}

Final Rearranged Array: After completing the loop, the rearranged array becomes:


{1, -3, 2, -6, 3, -4, 100, -10}
*/