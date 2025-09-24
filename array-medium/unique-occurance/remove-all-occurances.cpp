/* //to remove all occurances of a given value from an array
//in order 

#include<bits/stdc++.h>
using namespace std;
int  removeoccurance(vector<int> &array1 , int val){
    int n= array1.size();
    int index =0;
    for(int i=0;i<n;i++ ){
        if(array1[i] !=val){
           array1[index] = array1[i];
           index++;
        }
    }
   return index;
}
int main(){
    vector<int> array1 = {3,2,1,2,3,3,2,1,};
    int val = 2;
    cout<<"after removing occurances :"<<endl;
    int res =removeoccurance(array1, val);
    cout<<endl;
    for(int i=0;i<res;i++){
        cout<<array1[i]<<" ";
    }        
}  */



/* 
#include<bits/stdc++.h>
using namespace std;
int removeoccurance(vector<int> &array1 , int val){
    int n= array1.size();
    int left=0, right=n-1;
    while(left <=right){
     if(array1[left] == val){

        if(array1[right] != val){
            swap(array1[left] , array1[right]);
            left++;
            right--;
        }
        else{
            right--;
        }
     }
     else{
        left++;
     }

    }
    return left;
  
}
int main(){
    vector<int> array1 = { 0,1,2,3,4,5,2,2,2,2};
    int val = 2;
    cout<<"after removing occurances :"<<endl;
    int res = removeoccurance(array1, val);
    cout<<endl;
    for(int i=0;i<res;i++){
        cout<<array1[i]<<" ";
    }
}    */

 
 #include <bits/stdc++.h>
using namespace std;

int removeElement(vector<int>& nums, int val) {
    int n = nums.size();
    int i = 0;
    int j = n - 1;

    while (i <= j) {
        if (nums[i] == val) {
            nums[i] = nums[j];
            j--;  // Shrink the array from the end
        } else {
            i++;  // Valid element, move on
        }
    }

    // `i` is now the count of valid elements
    return i;
}

int main() {
    vector<int> nums = {0, 1, 2, 3, 4, 5, 2, 2, 2};
    int val = 2;

    int newLength = removeElement(nums, val);
  
    cout << "New length: " << newLength << endl;
    cout << "Updated array (first " << newLength << " elements): "; 
    for (int i = 0; i < newLength; i++) {
        cout << nums[i] << " ";
    }
    cout << endl; 
}  
 