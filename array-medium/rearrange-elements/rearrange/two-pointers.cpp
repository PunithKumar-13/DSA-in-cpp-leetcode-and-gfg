//procedure-->

//optimal approach
//works fine for all cases and order is preserved

/* 1.seperate positive and negative elements & store them in different array vectors
2.intialise 2 pointers posIndex =0  and negIndex =0 to track the index fro placing the pos and neg elements respectively
  intilasie i variale to 0 to add the element to array 
3.run the while loop for both pos and neg array until the size of both the arrasy 
4.if the index is even then add postive array elements to the array and increment posIndex;
5.if the index is odd  then add negative array elements to the array and increment negIndex;
6.after this if any remaining elements found add them to end of array; */


#include<bits/stdc++.h>
using namespace std;

void rearrange(vector<int> &array1){
    int n = array1.size();

    vector<int> positive, negative;

    for(int i=0;i<n;i++){
        if(array1[i] >=0){ positive.push_back(array1[i]);}
        
        else {negative.push_back(array1[i]);}
    }

    int posIndex = 0, negIndex =0;
    int i =0;
    while(posIndex < positive.size() && negIndex < negative.size()){
        if(i % 2 == 0){
            array1[i++] = positive[posIndex++]; //place positive elements in even index
            //this can be also written as 
            // array1[i] = positive[posIndex];
            // i++;
            // posIndex++;
        }
        else{
            array1[i++] = negative[negIndex++]; //place negative elements in odd index
        }

    }

    //add remaining elements at the end
    while(posIndex < positive.size()){
        array1[i++] = positive[posIndex++]; 
    }
    
    while(negIndex < negative.size()){
        array1[i++] = negative[negIndex++];
    }
}


int main(){
    vector<int> array1 = { -5, -2, 5, 2, 4, 7, 1, 8, 0, -8 };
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
iteration -:;;

After this loop:

positive = {1, 2, 3, 100}
negative = {-3, -6, -4, -10}

Step 2: Rearranging the Array:
We now start the main rearranging logic with the following initialization:

posIndex = 0 (pointing to the first element of the positive vector)
negIndex = 0 (pointing to the first element of the negative vector)
i = 0 (this will be used to index array1)
The while loop will alternate between placing positive and negative numbers in array1.

Iteration 1:
Condition: i = 0, i % 2 == 0, so it will place a positive number in array1[0].
Operation: array1[0] = positive[0] = 1
Increment i: i++ → i = 1
Increment posIndex: posIndex++ → posIndex = 1
Array so far: {1, 2, -3, -6, 3, -4, -10, 100}

Iteration 2:
Condition: i = 1, i % 2 != 0, so it will place a negative number in array1[1].
Operation: array1[1] = negative[0] = -3
Increment i: i++ → i = 2
Increment negIndex: negIndex++ → negIndex = 1
Array so far: {1, -3, -3, -6, 3, -4, -10, 100}

Iteration 3:
Condition: i = 2, i % 2 == 0, so it will place a positive number in array1[2].
Operation: array1[2] = positive[1] = 2
Increment i: i++ → i = 3
Increment posIndex: posIndex++ → posIndex = 2
Array so far: {1, -3, 2, -6, 3, -4, -10, 100}

Iteration 4:
Condition: i = 3, i % 2 != 0, so it will place a negative number in array1[3].
Operation: array1[3] = negative[1] = -6
Increment i: i++ → i = 4
Increment negIndex: negIndex++ → negIndex = 2
Array so far: {1, -3, 2, -6, 3, -4, -10, 100}

Iteration 5:
Condition: i = 4, i % 2 == 0, so it will place a positive number in array1[4].
Operation: array1[4] = positive[2] = 3
Increment i: i++ → i = 5
Increment posIndex: posIndex++ → posIndex = 3
Array so far: {1, -3, 2, -6, 3, -4, -10, 100}

Iteration 6:
Condition: i = 5, i % 2 != 0, so it will place a negative number in array1[5].
Operation: array1[5] = negative[2] = -4
Increment i: i++ → i = 6
Increment negIndex: negIndex++ → negIndex = 3
Array so far: {1, -3, 2, -6, 3, -4, -10, 100}

Iteration 7:
Condition: i = 6, i % 2 == 0, so it will place a positive number in array1[6].
Operation: array1[6] = positive[3] = 100
Increment i: i++ → i = 7
Increment posIndex: posIndex++ → posIndex = 4
Array so far: {1, -3, 2, -6, 3, -4, 100, 100}

Iteration 8:
Condition: i = 7, i % 2 != 0, so it will place a negative number in array1[7].
Operation: array1[7] = negative[3] = -10
Increment i: i++ → i = 8
Increment negIndex: negIndex++ → negIndex = 4
Array so far: {1, -3, 2, -6, 3, -4, 100, -10}

Step 3: Handling Remaining Positive and Negative Numbers:
Now, the remaining positive and negative numbers are handled using the while loops.

Remaining positives: The positive array is empty after the first loop, so no elements are placed for the positive numbers.
Remaining negatives: The negative array is empty after the first loop, so no elements are placed for the negative numbers.
Final Array: {1, -3, 2, -6, 3, -4, 100, -10}

Final Output:
The rearranged array is:

Copy
1 -3 2 -6 3 -4 100 -10
This is the correct rearranged array, where positive and negative numbers alternate, and any leftover elements are appended at the end.
*/