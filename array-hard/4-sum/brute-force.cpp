//procedure -->

/* 1.itrate over the array from n-3 to n with 4 for loops and check for the given target 
by adding the current elements in the loop  */


#include<bits/stdc++.h>
using namespace std;


vector<int> fourSum(vector<int> &array1, int target){
    int n = array1.size();

    for(int i=0;i<n-3;i++){
        for(int j=i+1;j<n-2;j++){
            for(int k=j+1;k<n-1;k++){
                for(int l=k+1;l<n;l++){
                    int Sum = array1[i] + array1[j] + array1[k]+ array1[l];
                    if(Sum == target){
                        return {array1[i], array1[j], array1[k] , array1[l]};
                    }
                }
            }
        }
    }
    return {};
}
int main(){
    vector<int> array1 = {1, 4, 45, 6, 10, 8};
    int target = 21;

    cout<<"the array elements are :"<<endl;
    for(int c:array1){
        cout<<c<<" ";
    }
    cout<<endl;

    vector<int> res = fourSum(array1, target);
    if(res.size()==0){
        cout<<"no quadrapels found "<<endl;
    }
    else{
        cout<<"the qudrapels are:"<<endl;
        for(int i=0;i<res.size();i++){
            cout<<res[i]<<" ";
        }
    }

    return 0;
}

/* iteration
- `array1 = {1, 4, 45, 6, 10, 8}`
- `target = 21`

#### First Iteration (i = 0):
- `array1[0] = 1`

1. **Second Iteration (j = 1)**:
   - `array1[1] = 4`
   
   1. **Third Iteration (k = 2)**:
      - `array1[2] = 45`
      
      1. **Fourth Iteration (l = 3)**:
         - `array1[3] = 6`
         - Sum = `1 + 4 + 45 + 6 = 56` (not equal to target 21)

      2. **Fourth Iteration (l = 4)**:
         - `array1[4] = 10`
         - Sum = `1 + 4 + 45 + 10 = 60` (not equal to target 21)

      3. **Fourth Iteration (l = 5)**:
         - `array1[5] = 8`
         - Sum = `1 + 4 + 45 + 8 = 58` (not equal to target 21)

   2. **Third Iteration (k = 3)**:
      - `array1[3] = 6`
      
      1. **Fourth Iteration (l = 4)**:
         - `array1[4] = 10`
         - Sum = `1 + 4 + 6 + 10 = 21` (this is equal to the target)

Since the sum `1 + 4 + 6 + 10 = 21` matches the target, the function returns `true`. */
