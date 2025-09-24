#include<bits/stdc++.h>
using namespace std;

int removeDuplicate(vector<int> &array1){
    int n = array1.size();

    if(n <= 1)
    return n;

    int index = 1;

    for(int i = 1 ; i< n ; i++){
           //next         //previous
        if(array1[i] != array1[i-1]){ 
             array1[index++] = array1[i];   //this can be also written as 

                                            //  array1[index] = array1[i];
                                            //  index++;

           
             //check if the next element is not equal to previous  if its true then i is increased otherwise 
             //increase the index and store the current element
             //here array index 1 == array1[0] 
             //so in 2nd condition  i =2 
             // 20 != 10 condition is true 
             // then we store that in 
             // array[2] == which is array1[1] in original
             
            
        }
    }
    return index;
}
int main(){
    vector<int> array1 = {10, 10, 20 , 20, 30 , 30, 30, 40 , 40};

    cout<<"the array elements are :"<<endl;
    for(int i =0;i<array1.size();i++){
        cout<<array1[i]<<" ";
    }
    int result = removeDuplicate(array1);

    cout<<endl;
    cout<<"after removing duplicates :"<<endl;
    
    for(int i =0 ;i<result ; i++){
        cout<<array1[i] <<" ";
    }

    return 0;
}

/*
iteration-

First Iteration (i = 1):
Current Element: array1[1] = 10
Previous Element: array1[0] = 10
Condition: array1[1] != array1[0] → false
No change happens. The index remains 1.

Second Iteration (i = 2):
Current Element: array1[2] = 20
Previous Element: array1[1] = 10
Condition: array1[2] != array1[1] → true
Since the condition is true, we store 20 at index 1 and increase the index.
array1[index] = array1[2] = 20
index becomes 2
Current state of the array: {10, 20, 20, 20, 30, 30, 30, 40, 40}

Third Iteration (i = 3):
Current Element: array1[3] = 20
Previous Element: array1[2] = 20
Condition: array1[3] != array1[2] → false
No change happens. The index remains 2.

Fourth Iteration (i = 4):
Current Element: array1[4] = 30
Previous Element: array1[3] = 20
Condition: array1[4] != array1[3] → true
Since the condition is true, we store 30 at index 2 and increase the index.
array1[index] = array1[4] = 30
index becomes 3
Current state of the array: {10, 20, 30, 20, 30, 30, 30, 40, 40}

Fifth Iteration (i = 5):
Current Element: array1[5] = 30
Previous Element: array1[4] = 30
Condition: array1[5] != array1[4] → false
No change happens. The index remains 3.

Sixth Iteration (i = 6):
Current Element: array1[6] = 30
Previous Element: array1[5] = 30
Condition: array1[6] != array1[5] → false
No change happens. The index remains 3.

Seventh Iteration (i = 7):
Current Element: array1[7] = 40
Previous Element: array1[6] = 30
Condition: array1[7] != array1[6] → true
Since the condition is true, we store 40 at index 3 and increase the index.
array1[index] = array1[7] = 40
index becomes 4
Current state of the array: {10, 20, 30, 40, 30, 30, 30, 40, 40}

Eighth Iteration (i = 8):
Current Element: array1[8] = 40
Previous Element: array1[7] = 40
Condition: array1[8] != array1[7] → false
No change happens. The index remains 4.

*/