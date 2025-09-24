#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;

int removeDuplicate(vector<int> &array1){
    int n = array1.size();

    unordered_set<int> newarray1;  // Set to track unique elements
    int index = 0;// Position to insert unique elements

    for(int i=0;i<n ;i++){
        if(newarray1.find(array1[i]) == newarray1.end()){
            //this checks whether the current element is found in the newarray if its present the iteartor gives element pointing to 
            //that particular element , ottherwise the element is added to the nearray to check for the next elements
            //then that added element is inserted to the array
            newarray1.insert(array1[i]); // Add to set


            array1[index++] = array1[i];// Place in array
        }
    }
    return index; // Return the number of unique elements
}
int main(){
    vector<int> array1 ={ 10, 10, 10, 20, 30, 40, 40, 50, 50, 50};
    cout<<"the array elements are :"<<endl;
    for(int i =0;i<array1.size();i++){
        cout<<array1[i]<<" ";
    }
    int result = removeDuplicate(array1);
    cout<<endl;
    cout<<"after removing duplicates :"<<endl;
    for(int i=0;i<result ;i++){
        cout<<array1[i] << " ";
    }
    
    return 0;
}

/*
differnce btwn 
find(i) == newarray1.end() is used to check if the element i is not in the set and insert it if it isn't.
find(i) != newarray1.end() would check if i is already in the set, so the program would skip inserting it if it's already present.

ietration-->

First Iteration (i = 0):
Current Element: array1[0] = 10
newarray1.find(array1[0]) → newarray1.find(10) → Not found, so it's a unique element.
We insert 10 into the set and place it at array1[index] where index = 0.
newarray1.insert(10)
array1[0] = 10
index is incremented to 1.
Current state of the array: {10, 10, 10, 20, 30, 40, 40, 50, 50, 50}

Second Iteration (i = 1):
Current Element: array1[1] = 10
newarray1.find(array1[1]) → newarray1.find(10) → Found, so we skip this element.
The array remains unchanged, and the index stays at 1.

Third Iteration (i = 2):
Current Element: array1[2] = 10
newarray1.find(array1[2]) → newarray1.find(10) → Found, so we skip this element.
The array remains unchanged, and the index stays at 1.

Fourth Iteration (i = 3):
Current Element: array1[3] = 20
newarray1.find(array1[3]) → newarray1.find(20) → Not found, so it's a unique element.
We insert 20 into the set and place it at array1[index] where index = 1.
newarray1.insert(20)
array1[1] = 20
index is incremented to 2.
Current state of the array: {10, 20, 10, 20, 30, 40, 40, 50, 50, 50}


Fifth Iteration (i = 4):
Current Element: array1[4] = 30
newarray1.find(array1[4]) → newarray1.find(30) → Not found, so it's a unique element.
We insert 30 into the set and place it at array1[index] where index = 2.
newarray1.insert(30)
array1[2] = 30
index is incremented to 3.
Current state of the array: {10, 20, 30, 20, 30, 40, 40, 50, 50, 50}


Sixth Iteration (i = 5):
Current Element: array1[5] = 40
newarray1.find(array1[5]) → newarray1.find(40) → Not found, so it's a unique element.
We insert 40 into the set and place it at array1[index] where index = 3.
newarray1.insert(40)
array1[3] = 40
index is incremented to 4.
Current state of the array: {10, 20, 30, 40, 30, 40, 40, 50, 50, 50}


Seventh Iteration (i = 6):
Current Element: array1[6] = 40
newarray1.find(array1[6]) → newarray1.find(40) → Found, so we skip this element.
The array remains unchanged, and the index stays at 4.

Eighth Iteration (i = 7):
Current Element: array1[7] = 50
newarray1.find(array1[7]) → newarray1.find(50) → Not found, so it's a unique element.
We insert 50 into the set and place it at array1[index] where index = 4.
newarray1.insert(50)
array1[4] = 50
index is incremented to 5.
Current state of the array: {10, 20, 30, 40, 50, 40, 40, 50, 50, 50}

Ninth Iteration (i = 8):
Current Element: array1[8] = 50
newarray1.find(array1[8]) → newarray1.find(50) → Found, so we skip this element.
The array remains unchanged, and the index stays at 5.

Tenth Iteration (i = 9):
Current Element: array1[9] = 50
newarray1.find(array1[9]) → newarray1.find(50) → Found, so we skip this element.
The array remains unchanged, and the index stays at 5.

After completing the loop, the index is 5, indicating that there are 5 unique elements in the array.
 The function returns the size of the set (newarray1.size()), which is 5.

*/