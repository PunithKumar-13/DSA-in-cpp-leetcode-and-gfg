#include<bits/stdc++.h>
using namespace std;

int secondlargest(vector<int> &array1){
    int n = array1.size();

    int largest = -1 , second_largest = -1;

    for(int i =0; i < n ;i++){
        if(array1[i] > largest){  //check if the array element is > largest 
            second_largest = largest;  //assign second largest to the num of largest
            largest = array1[i]; //store the second largest 
        }  

        else if(array1[i] < largest && array1[i] > second_largest){
            second_largest = array1[i];
        }
    }
    return second_largest;
}

int main(){


    vector<int> array1 ={100, 23, 67, 80, 190};

    cout<<"the array elements are :"<<endl;
    for(int i =0;i<array1.size();i++){
        cout<<array1[i]<<" ";
    }

    int result = secondlargest(array1);
    cout<<endl;
    cout<<"the 2nd largest element is : "<<result<<endl;

    return 0;
}


/*
Array: {100, 23, 67, 80, 190}
Steps in the Program:

Initialization:
The function secondlargest takes a vector array1 as input.
Two variables, largest and second_largest, are initialized to -1 (since we assume no element in the array is smaller than -1).

largest = -1
second_largest = -1

Loop through the array:

The program uses a loop to check each element of the array and determine the largest and second-largest values.

Iteration 1 (i = 0):
Element: 100

Check if array1[i] > largest:
100 > -1, so we update:

second_largest = largest = -1
largest = array1[i] = 100

Updated values:


largest = 100
second_largest = -1

-------------------------------------------------------------------------------

Iteration 2 (i = 1):
Element: 23

Check if array1[i] > largest:
23 > 100 is false, so check the next condition:
array1[i] < largest && array1[i] > second_largest:
23 < 100 and 23 > -1 is true, so:

second_largest = array1[i] = 23

Updated values:
largest = 100
second_largest = 23


-------------------------------------------------------------------------------

Iteration 3 (i = 2):
Element: 67

Check if array1[i] > largest:
67 > 100 is false, so check the next condition:
array1[i] < largest && array1[i] > second_largest:
67 < 100 and 67 > 23 is true, so:

second_largest = array1[i] = 67

Updated values:
largest = 100
second_largest = 67

-------------------------------------------------------------------------------

Iteration 4 (i = 3):
Element: 80

Check if array1[i] > largest:
80 > 100 is false, so check the next condition:
array1[i] < largest && array1[i] > second_largest:
80 < 100 and 80 > 67 is true, so:

second_largest = array1[i] = 80

Updated values:
largest = 100
second_largest = 80

-------------------------------------------------------------------------------

Iteration 5 (i = 4):
Element: 190

Check if array1[i] > largest:
190 > 100 is true, so:

second_largest = largest = 100
largest = array1[i] = 190

Updated values:
largest = 190
second_largest = 100
Result:

After the loop finishes, the second largest element in the array is second_largest = 100.
*/