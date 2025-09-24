#include<iostream>
using namespace std;
int binarySearch(int array1[] , int x , int start , int end){

   while(start <= end){
    int midval = start + (end - start )/2;

    if(array1[midval] == x)
        return midval;
    

    if(array1[midval] < x) //if x is larger than mid val then it is only present in right subarray 
        start = midval + 1;
    
    else
        end = midval - 1; //otherwise left subarray
    
   }
   return -1;
}
int main(void){
    int array1[] = { -1 , 2, 10, 20 , 50 , 89 , 100}; //condition : array must be sorted
    int x = 89;
    int n = sizeof(array1)/sizeof(array1[0]);
    cout<<"the array elements are:"<<endl;
    for(int i =0;i<n;i++){
        cout<<array1[i]<<" ";
    }
    cout<<endl;
    int result = binarySearch(array1, x , 0, n - 1);
    if(result == -1)
        cout<<"element not found"<<endl;
    
    else
        cout<<"element found at index: "<<result<<endl;
    
    return 0;
}

//recursive Binary search 
/* 

#include <bits/stdc++.h>
using namespace std;

// A recursive binary search function. It returns
// location of x in given array arr[low..high] is present,
// otherwise -1
int binarySearch(int arr[], int low, int high, int x)
{
    if (high >= low) {
        int mid = low + (high - low) / 2;

        // If the element is present at the middle
        // itself
        if (arr[mid] == x)
            return mid;

        // If element is smaller than mid, then
        // it can only be present in left subarray
        if (arr[mid] > x)
            return binarySearch(arr, low, mid - 1, x);

        // Else the element can only be present
        // in right subarray
        return binarySearch(arr, mid + 1, high, x);
    }
  return -1;
}

// Driver code
int main()
{
    int arr[] = { 2, 3, 4, 10, 40 };
    int query = 90;
    int n = sizeof(arr) / sizeof(arr[0]);
    int result = binarySearch(arr, 0, n - 1, query);
    if (result == -1) cout << "Element is not present in array";
    else cout << "Element is present at index " << result;
    return 0;
}
 */