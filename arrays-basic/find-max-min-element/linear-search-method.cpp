/* In C++, you cannot return multiple values directly from a function. However, 
you can use structures like Maxmin to group values together, and then return that structure.
The minmaxvalue struct holds both the minimum and maximum values during the function execution, 
and after the function completes, it is returned to the caller. */

#include<bits/stdc++.h>
using namespace std;

struct MaxMin{  // a strcuture maxmin to store min and max value 
    int min;
    int max;
};

MaxMin getvalues(int array[], int n){

    MaxMin minmaxvalue; 
    //The declaration struct MaxMIN minmaxvalue; creates a variable minmaxvalue that can hold two integer values — one for the minimum element and one for the maximum element.


    if(n == 1){
        minmaxvalue.min = array[0];   //condition to check if the array has only one element if its then both max nad min value is same;
        minmaxvalue.max =array[0];
        return minmaxvalue;
    }


    if(array[0] > array[1]){ 
        minmaxvalue.max = array[0];   //if arr[0] is 100 and arr[1] is 2 then itll set arr[0] as max value and 2 as min value 
        minmaxvalue.min = array[1];
    }
    else{
        minmaxvalue.max = array[1]; //vice versa of the upper code
        minmaxvalue.min = array[0];
    }
    for(int i = 2; i<n ; i++){
        if(array[i] > minmaxvalue.max){  //iterte throgh array to find min and max value
            minmaxvalue.max = array[i];

        }
        else if(array[i] < minmaxvalue.min){
            minmaxvalue.min = array[i];
        }
    }
    return minmaxvalue;

}
int main(){
    int array[] = {15 , 200 , 40, 12 , 90}; //array
    int array_size = sizeof(array)/sizeof(array[0]);  // size of array 

    cout<<"the array elements are :"<<endl;
    for(int i =0;i<5;i++){
        cout<<array[i]<<" ";
    }

    MaxMin minmaxvalue = getvalues(array , array_size); //The function getvalues() is called with the array and its size 6.

    cout<<endl;
    cout<<"the min value in the array is : "<<minmaxvalue.min<<endl;
    cout<<"the max value in the array is :"<<minmaxvalue.max<<endl;

    
    return 0;
}