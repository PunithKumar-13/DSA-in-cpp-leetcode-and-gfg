/* probblem-> given an array o f int return the number of inversion pairs in the array;

inversion pairs should satisfy these condition

indexes i and j where i < j
and the array[i] > 2 * array[j]; 

procedure

1. use two for loops to iterate over each element and check the above condition
 */

 #include<vector>
 #include<iostream>
 using namespace std;
 
 int countInversions(vector<int> &array1){
     int n = array1.size();
     int countpairs =0;
 
     for(int i =0;i<n-1;i++){
         for(int j =i+1 ;j<n;j++){
             if(array1[i] > 2 *array1[j]){
                 countpairs+=1;
                //  cout<<array1[i] << " " << array1[j]<<endl;
             }
         }
     }
     return countpairs;
 }
 int main(){
     vector<int> array1 = {10,2,1,3,12};
     cout<<"the array elements are :"<<endl;
 
     for(int c : array1){
         cout<<c<<" ";
     }
     cout<<endl;
     cout<<"the number count inversions is "<<(countInversions(array1))<<endl;
     return 0;
 }

/* 
 iteration-->

 1st Iteration (i = 0):
array1[i] = 10

j = 1, array1[j] = 2:
10 > 2 * 2 → 10 > 4 → True
This is an inversion, so countpairs += 1 and cout prints: 10 2

j = 2, array1[j] = 1:
10 > 2 * 1 → 10 > 2 → Tru
This is an inversion, so countpairs += 1 and cout prints: 10 1

j = 3, array1[j] = 3:
10 > 2 * 3 → 10 > 6 → True
This is an inversion, so countpairs += 1 and cout prints: 10 3

j = 4, array1[j] = 12:
10 > 2 * 12 → 10 > 24 → False
No inversion.

2nd Iteration (i = 1):
array1[i] = 2

j = 2, array1[j] = 1:
2 > 2 * 1 → 2 > 2 → False
No inversion.

j = 3, array1[j] = 3:
2 > 2 * 3 → 2 > 6 → False
No inversion.

j = 4, array1[j] = 12:
2 > 2 * 12 → 2 > 24 → False
No inversion.

3rd Iteration (i = 2):
array1[i] = 1

j = 3, array1[j] = 3:
1 > 2 * 3 → 1 > 6 → False
No inversion.

j = 4, array1[j] = 12:
1 > 2 * 12 → 1 > 24 → False

No inversion.

4th Iteration (i = 3):
array1[i] = 3

j = 4, array1[j] = 12:
3 > 2 * 12 → 3 > 24 → False

No inversion.

The total number of inversions is 3.  */