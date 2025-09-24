/* procedure 

1. if array size is 1 return the frst element;
2.sort the array 
3.initialise count =1  since we consider the frst element
4.iterate the array from 2nd i.e array[1] element;
5.if the current element = previous then increase count var 
6.if not then check the count > n/2 if this is true then return the previous element since its the majority element;
7. if its not then reset count to 1
8. then check count > n/2 ,  for last element ,  if its true ,  return the n-1 element since its the last
   why this is needed if last is repeated then only if condition will run in the loop and it only increase
   the count and itll not check the n/2 case so its necessary to check that condition;
    */
#include<bits/stdc++.h>
using namespace std;

int majority(vector<int> &array1){

    int n = array1.size();

    if(n == 1) {return array1[0];}
    int count=1;

    sort(array1.begin(), array1.end()); //{ 1,1,1,1,1,2,3}

    for(int i=1;i<n;i++){ 
        
        if(array1[i] == array1[i-1]){ //check if currneet == previous
            count++; //increase count
        }
        else{
            if(count > n/2){ //check if previous is majority 
            return array1[i-1]; //return previous
            }
            count = 1; //if not reset count to 1
        }
    }
    if(count > n/2){ //check if last element is majority return last -1 which is the last element
        return array1[n-1];
    }
    return -1; //if no element found return -1;

}
int main(){
    vector<int> array1 = {1,1,2,3,1,1,1};
    cout<<"the array elements are :"<<endl;
    for(int c : array1){
        cout<<c<< " ";
    }
    cout<<endl;
    int res = majority(array1);
    if(res == -1){
        cout<<"no majority element found"<<endl;
    }
    else{
        cout<<"the majority element is : "<<res<<endl;
    }
    return 0;
}

/*
iteration---
for the array =  {1,1,2,3,1,1,1};

We start by setting the count cnt = 1 because the first element is already considered.
Now we iterate over the sorted array:

1st Iteration (i = 1):
arr[0] = 1 and arr[1] = 1, so they are the same.
We increment the count: cnt = 2.
2nd Iteration (i = 2):
arr[1] = 1 and arr[2] = 1, so they are the same.
We increment the count: cnt = 3.
3rd Iteration (i = 3):
arr[2] = 1 and arr[3] = 1, so they are the same.
We increment the count: cnt = 4.
4th Iteration (i = 4):
arr[3] = 1 and arr[4] = 2, so they are different.

At this point, we check if the previous count (cnt = 4) is greater than n / 2:

n / 2 = 7 / 2 = 3.5, and cnt = 4 is greater than 3.5.
Since cnt > n / 2, we return arr[3], which is 1.

Thus, 1 is returned as the majority element.


-------------------------------------------------------------------------
if majority not found 

for the array = {3, 3, 4, 2, 4, 4, 2, 4}.
sorted  = arr = {2, 2, 3, 3, 4, 4, 4, 4}


We start by setting cnt = 1, since the first element is already considered.

Now, we iterate over the sorted array:

1st Iteration (i = 1):
arr[0] = 2 and arr[1] = 2, so they are the same.
We increment cnt: cnt = 2.

2nd Iteration (i = 2):
arr[1] = 2 and arr[2] = 3, so they are different.
We check if the previous count (cnt = 2) is greater than n / 2 = 8 / 2 = 4:
Since cnt = 2 is not greater than 4, we reset the count to cnt = 1.

3rd Iteration (i = 3):
arr[2] = 3 and arr[3] = 3, so they are the same.
We increment cnt: cnt = 2.

4th Iteration (i = 4):
arr[3] = 3 and arr[4] = 4, so they are different.
We check if the previous count (cnt = 2) is greater than n / 2 = 4:
Since cnt = 2 is not greater than 4, we reset the count to cnt = 1.

5th Iteration (i = 5):
arr[4] = 4 and arr[5] = 4, so they are the same.
We increment cnt: cnt = 2.

6th Iteration (i = 6):
arr[5] = 4 and arr[6] = 4, so they are the same.
We increment cnt: cnt = 3.

7th Iteration (i = 7):
arr[6] = 4 and arr[7] = 4, so they are the same.
We increment cnt: cnt = 4.
Now, we have reached the last element, and the count for 4 is cnt = 4.

5. Final Check:
At the end of the loop, we check if the last element (which is 4) has occurred more than n / 2 times:

if (cnt > n / 2) {
    return arr[n - 1]; //this is why the snippet is necessary 
}
cnt = 4, and n / 2 = 8 / 2 = 4.
Since cnt = 4 is not greater than 4 (it's equal), the check fails and we do not return the value at this point.


*/