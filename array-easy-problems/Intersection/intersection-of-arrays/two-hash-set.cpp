/*
given wo array find the intersection without duplicates

1.intialize a unordered set which will conatin all unique elements of the A array
2.intialize another 2nd unordered set which will compare B array with A array also
 This set keeps track of elements that have already been added to the result vector res.
  It's used to ensure that no duplicate intersections are added to the result.
3.intialize another vector array which holds the result value 

for example

Aset is a unorderedset which conatin unique elements of A array
Bset will be the 2nd array 
res is the resultant array

procedure->

1.since Aset contain all unique elements we will try to search Bset element is present in Aset or not
consider Aset{1,2,3} as unqiue elements and BSet={2,1,4,5,3}

i.e we check whether Bset element is present in Aset by this line code 

aset.find(bset[i]) != aset.end()

If b[i] is found, as.find(b[i]) will return an iterator pointing to the element in the set. If it’s not found, find returns as.end().
The condition as.find(b[i]) != as.end() is true if b[i] exists in as (i.e., it’s a common element between a and b).

then we will check whether that found element is the result array or not if not added then we add the found element otherwise
well not add

rs.find(b[i]) searches for b[i] in the unordered_set rs. rs is used to track elements that have already
 been added to the result array res.

If b[i] is already in rs, that means it’s already been added to res, and we don’t want to add it again.

The condition rs.find(b[i]) == rs.end() is true if b[i] is not found in rs (i.e., it hasn’t been added to the result yet).


final step
rs.insert(b[i]); 
res.push_back(b[i]);

rs.insert(b[i]):
 If b[i] is found in as and hasn’t been added to rs yet, 
 we add it to rs. This ensures that b[i] won't be added to the result again if it appears multiple times in b.


res.push_back(b[i]): 
Finally, we add b[i] to the result vector res, which will contain the intersection of a and b.
*/

#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;

vector<int> intersection(vector<int> &a , vector<int> &b){
  unordered_set<int> narray(a.begin(),a.end());

  unordered_set<int> marray;
  vector<int> res;

  for(int i=0;i<b.size();i++){

    if(narray.find(b[i]) != narray.end() && marray.find(b[i]) == marray.end()){
    marray.insert(b[i]); //checks duplicates
    res.push_back(b[i]); 

  }
}
return res;
}
int main(){
  vector<int> array1 = {1,2,1,2,3};
  vector<int> array2 = {1,2,4,0};

  vector<int> result = intersection(array1, array2);

  cout<<"the intersection in the array :"<<endl;
  for(int i=0;i<result.size();i++){
    cout<<result[i]<<" ";
  }
  return 0;
}

/*
Now we start iterating through the elements of b = {3, 2, 2, 3, 3, 2}.

First element (b[0] = 3):

Check if 3 is in as (which it is, because as = {1, 2, 3}).
Check if 3 is in rs (which it's not, since rs is empty).
Add 3 to rs and res:
rs = {3}
res = {3}
Second element (b[1] = 2):

Check if 2 is in as (which it is, because as = {1, 2, 3}).
Check if 2 is in rs (which it's not, since rs = {3}).
Add 2 to rs and res:
rs = {2, 3}
res = {3, 2}
Third element (b[2] = 2):

Check if 2 is in as (which it is, still as = {1, 2, 3}).
Check if 2 is in rs (which it is, since rs = {2, 3}).
Since 2 is already in rs, we don't add it again, and we move to the next element.
Fourth element (b[3] = 3):

Check if 3 is in as (which it is, still as = {1, 2, 3}).
Check if 3 is in rs (which it is, since rs = {2, 3}).
Since 3 is already in rs, we don't add it again, and we move to the next element.
Fifth element (b[4] = 3):

Check if 3 is in as (which it is).
Check if 3 is in rs (which it is).
Since 3 is already in rs, we don't add it again.
Sixth element (b[5] = 2):

Check if 2 is in as (which it is).
Check if 2 is in rs (which it is).
Since 2 is already in rs, we don't add it again.
Step 4: Return the result:
After finishing the loop, the res vector contains {3, 2}, which are the elements common to both a and b.

Final Output:

2,3
*/