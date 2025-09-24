/* procedure-->

1.initialise count1 , count2 , element1 ,element2  for tracking the majority element;
2.iterate over the array  and check these conditions
  if element1 = ele then increase the count1 ; cnadidate 1 found
  if element2 = ele then increase count2 ; candidate 2 found
  if count1 and count2 are zero then make current element as candidate
  if neither mathces cnadidate and count decrement the count;
3.after this validate the candidate by iterating over the loop ;
4.check for the condition n /3
5.add to res and return res; */

#include<bits/stdc++.h>
using namespace std;

vector<int> findmajority(vector<int> &array1){

    int n = array1.size();
    vector<int> res;

    int element1 =-1, element2 = -1, count1=0, count2=0;

    for(auto ele: array1){

        if(element1 == ele){
            count1++;
        }

        else if(element2 == ele){
            count2++;
        }
        else if(count1 == 0){
            element1 = ele;
            count1++;
        }
        else if(count2 == 0){
            element2 = ele;
            count2++;
        }
        else{
            count1--;
            count2--;
        }
    }

    //validation part
    count1 =0;
    count2 =0;
    for(auto currele : array1){

        if(currele == element1) count1++;
        if(currele == element2) count2++;
    }

    //checking part

    if(count1 > (n/3)) res.push_back(element1);
    if(count2 > (n/3) && element1 != element2) res.push_back(element2);

    if(res.size() == 2 && res[0] > res[1]){
        swap(res[0], res[1]);
    }
    return res;
}
int main(){
    vector<int> array1={2, 2, 3, 1, 3, 2, 1, 1};
    cout<<"the array elements are :"<<endl;
    for(int c : array1){
        cout<<c<<" ";
    }
    cout<<endl;
    vector<int> res = findmajority(array1);

    cout<<"the majority elements is/are :"<<endl;
    for(int f:res){
        cout<<f<<" ";
    }
           return 0;
}

/* iteration

Array: {2, 2, 3, 1, 3, 2, 1, 1}

Initial values: ele1 = -1, ele2 = -1, cnt1 = 0, cnt2 = 0.

First iteration: ele = 2
Since cnt1 == 0, set ele1 = 2, cnt1 = 1.
Updated values: ele1 = 2, cnt1 = 1, ele2 = -1, cnt2 = 0.

Second iteration: ele = 2
ele == ele1, so increment cnt1 = 2.
Updated values: ele1 = 2, cnt1 = 2, ele2 = -1, cnt2 = 0.

Third iteration: ele = 3
cnt2 == 0, set ele2 = 3, cnt2 = 1.
Updated values: ele1 = 2, cnt1 = 2, ele2 = 3, cnt2 = 1.

Fourth iteration: ele = 1
Neither ele1 nor ele2, so decrement both cnt1 and cnt2.
Updated values: ele1 = 2, cnt1 = 1, ele2 = 3, cnt2 = 0.

Fifth iteration: ele = 3
ele == ele2, so increment cnt2 = 1.
Updated values: ele1 = 2, cnt1 = 1, ele2 = 3, cnt2 = 1.

Sixth iteration: ele = 2
ele == ele1, so increment cnt1 = 2.
Updated values: ele1 = 2, cnt1 = 2, ele2 = 3, cnt2 = 1.

Seventh iteration: ele = 1
Neither ele1 nor ele2, so decrement both cnt1 and cnt2.
Updated values: ele1 = 2, cnt1 = 1, ele2 = 3, cnt2 = 0.

Eighth iteration: ele = 1
cnt2 == 0, set ele2 = 1, cnt2 = 1.
Updated values: ele1 = 2, cnt1 = 1, ele2 = 1, cnt2 = 1.

After the first pass, the candidates are:

ele1 = 2
ele2 = 1

We iterate over the array again to count how many times ele1 and ele2 appear.
Counting occurrences:

For ele1 = 2: It appears 3 times in the array.
For ele2 = 1: It appears 3 times in the array.

We check if cnt1 is greater than n / 3 (i.e., 3 > 8 / 3 ≈ 2.67), so 2 is added to the result.
Similarly, we check if cnt2 is greater than n / 3 (i.e., 3 > 8 / 3 ≈ 2.67), so 1 is added to the result.

If there are exactly two elements in the result, and the first element is greater than the second, 
we swap them to ensure the elements are in ascending order.
After this step, the result is: {1, 2}. */