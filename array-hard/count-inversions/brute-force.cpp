/* problem ->>
given an array of intgers find the count of inversion elements 
the conditions for inversions are 
the index i < j  and the array[i] > array[j] if these conditions are met then they are count inversible

procdeure ->
1.iterate over the array with 2 for loops and check the condition arr[i] > arr[j] 

 */

#include<vector>
#include<iostream>
using namespace std;

int countInversions(vector<int> &array1){
    int n = array1.size();
    int countInver =0;

    for(int i =0;i<n-1;i++){
        for(int j =i+1 ;j<n;j++){
            if(array1[i] > array1[j]){
                countInver+=1;
            }
        }
    }
    return countInver;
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

//iterations--


/* Step-by-step count of inversions:
Compare 10 with all subsequent elements:

10 > 2 → Inversion
10 > 1 → Inversion
10 > 3 → Inversion
10 < 12 → No inversion

So, 3 inversions for the element 10.

Compare 2 with all subsequent elements:
2 > 1 → Inversion
2 < 3 → No inversion
2 < 12 → No inversion

So, 1 inversion for the element 2.

Compare 1 with all subsequent elements:

1 < 3 → No inversion
1 < 12 → No inversion

So, 0 inversions for the element 1.

Compare 3 with the subsequent element:

3 < 12 → No inversion
So, 0 inversions for the element 3.

Total Inversions:
From 10: 3 inversions
From 2: 1 inversion
From 1: 0 inversions
From 3: 0 inversions

Thus, the total number of inversions is: 3 + 1 = 4
So, the correct number of inversions is 4 */
