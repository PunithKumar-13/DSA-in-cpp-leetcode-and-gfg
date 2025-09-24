//problem-->>
// Given an unsorted array of integers, find a subarray that adds to a given number.
// If there is more than one subarray with the sum of the given number, print any of them.


//procedure-->

/* 1.call subarraysum function;
2.run the frst for loop to take a starting index;
3. intilalise sum =0;
4. run another for loop from i to n for ending index;
5. update sum val by adding array[j];
   sum = sum+array1[j];
   if sum = target then return indexed;
6. if not then return no sum found; */


#include<iostream>
using namespace std;

int subArraysum(int array1[] , int n , int reqsum){
    
    for(int i=0;i<n;i++){
        int sum = 0;
        for(int j=i;j<n;j++){
            sum += array1[j];

            if(sum == reqsum){
                cout<< "the sum is found at the index " << i << " to "<< j <<endl;
                return 1;
            }
            
        }
    }
    cout<<"the sum not found"<<endl;
    return -1;
}
int main(){
    int array1[] ={1, 4, 20, 3, 10, 5};
    int n = sizeof(array1)/sizeof(array1[0]);
    int reqsum = 25;

    subArraysum(array1, n , reqsum);
    return 0;
}